#include <stdio.h>
#include <stdlib.h>
#include <pthread.h>
#include "stb_image.h"
#include "stb_image_write.h"
#define STB_IMAGE_IMPLEMENTATION
#define STB_IMAGE_WRITE_IMPLEMENTATION




// Structure to hold pixel coordinates
typedef struct {
    int x;
    int y;
} Pixel;

// Structure to pass data to thread
typedef struct {
    unsigned char* input_image;
    unsigned char* output_image;
    int width;
    int height;
    int startRow;
    int endRow;
} ThreadData;

// Gaussian blur function to apply the filter to a single pixel
void applyGaussianBlur(unsigned char* input_image, unsigned char* output_image, int width, int height, int x, int y) {
    int sumR = 0, sumG = 0, sumB = 0;
    int count = 0;

    for (int i = x - 1; i <= x + 1; i++) {
        for (int j = y - 1; j <= y + 1; j++) {
            // Check if the pixel is within the image boundaries
            if (i >= 0 && i < width && j >= 0 && j < height) {
                sumR += input_image[(i * width + j) * 3];
                sumG += input_image[(i * width + j) * 3 + 1];
                sumB += input_image[(i * width + j) * 3 + 2];
                count++;
            }
        }
    }

    // Calculate the average RGB values
    unsigned char avgR = (unsigned char)(sumR / count);
    unsigned char avgG = (unsigned char)(sumG / count);
    unsigned char avgB = (unsigned char)(sumB / count);

    // Update the RGB values of the pixel in the output image
    output_image[(x * width + y) * 3] = avgR;
    output_image[(x * width + y) * 3 + 1] = avgG;
    output_image[(x * width + y) * 3 + 2] = avgB;
}

// Thread function to apply Gaussian blur to a section of the image
void* applyGaussianBlurThread(void* arg) {
    ThreadData* data = (ThreadData*)arg;

    for (int i = data->startRow; i <= data->endRow; i++) {
        for (int j = 0; j < data->width; j++) {
            applyGaussianBlur(data->input_image, data->output_image, data->width, data->height, i, j);
        }
    }

    pthread_exit(NULL);
}

int main() {
    // Load image using stb_image
    int width, height, channels;
   unsigned char* input_image = stbi_load("C:/Users/anike/numerical_methods_and_concurrency/Assignment_2024/Task_4/Ame.png", &width, &height, &channels, 0);
    if (!input_image) {
        printf("Failed to load image.\n");
        return 1;
    }

    // Allocate memory for the output image array
    unsigned char* output_image = (unsigned char*)malloc(width * height * channels * sizeof(unsigned char));
    if (!output_image) {
        printf("Failed to allocate memory for output image.\n");
        stbi_image_free(input_image);
        return 1;
    }

    // Set up multithreading
    int numThreads = 4; // Number of threads to use
    pthread_t threads[numThreads];
    ThreadData threadData[numThreads];

    int rowsPerThread = height / numThreads;
    int remainingRows = height % numThreads;
    int startRow = 0;
    int endRow;

    // Create threads
    for (int i = 0; i < numThreads; i++) {
        endRow = startRow + rowsPerThread - 1;
        if (i == numThreads - 1) {
            endRow += remainingRows; // Add remaining rows to the last thread
        }

        threadData[i].input_image = input_image;
        threadData[i].output_image = output_image;
        threadData[i].width = width;
        threadData[i].height = height;
        threadData[i].startRow = startRow;
        threadData[i].endRow = endRow;

        pthread_create(&threads[i], NULL, applyGaussianBlurThread, &threadData[i]);

        startRow = endRow + 1;
    }

    // Wait for threads to finish
    for (int i = 0; i < numThreads- 1; i++) {
        pthread_join(threads[i], NULL);
    }

    // Save the output image using stb_image_write
    stbi_write_png("output.png", width, height, channels, output_image, width * channels);

    // Free memory
    stbi_image_free(input_image);
    free(output_image);

    return 0;
}
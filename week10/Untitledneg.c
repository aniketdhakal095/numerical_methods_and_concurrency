#include <stdio.h>
#include <stdlib.h>
#include <SDL2/SDL.h>

// Function to apply negative filter to an image
void applyNegativeFilter(SDL_Surface* surface) {
    SDL_LockSurface(surface);

    for (int y = 0; y < surface->h; y++) {
        for (int x = 0; x < surface->w; x++) {
            Uint32 pixel = *(Uint32*)((Uint8*)surface->pixels + y * surface->pitch + x * sizeof(Uint32));

            // Extract RGB values
            Uint8 red, green, blue, alpha;
            SDL_GetRGBA(pixel, surface->format, &red, &green, &blue, &alpha);

            // Apply negative filter (invert RGB values)
            red = 255 - red;
            green = 255 - green;
            blue = 255 - blue;

            // Create a new pixel with inverted RGB values
            pixel = SDL_MapRGBA(surface->format, red, green, blue, alpha);

            // Update the pixel in the surface
            *(Uint32*)((Uint8*)surface->pixels + y * surface->pitch + x * sizeof(Uint32)) = pixel;
        }
    }

    SDL_UnlockSurface(surface);
}

int main(int argc, char* argv[]) {
    if (argc != 3) {
        fprintf(stderr, "Usage: %s input_image output_image\n", argv[0]);
        return 1;
    }

    const char* inputImagePath = argv[1];
    const char* outputImagePath = argv[2];

    if (SDL_Init(SDL_INIT_VIDEO) < 0) {
        fprintf(stderr, "SDL initialization failed: %s\n", SDL_GetError());
        return 1;
    }

    // Load image
    SDL_Surface* image = SDL_LoadBMP(inputImagePath);
    if (!image) {
        fprintf(stderr, "SDL could not load image: %s\n", SDL_GetError());
        SDL_Quit();
        return 1;
    }

    // Apply negative filter
    applyNegativeFilter(image);

    // Save modified image
    if (SDL_SaveBMP(image, outputImagePath) != 0) {
        fprintf(stderr, "SDL could not save image: %s\n", SDL_GetError());
        SDL_FreeSurface(image);
        SDL_Quit();
        return 1;
    }

    // Free resources
    SDL_FreeSurface(image);
    SDL_Quit();

    printf("Negative filter applied and saved to %s\n", outputImagePath);

    return 0;
}

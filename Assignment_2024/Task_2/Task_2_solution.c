#include <stdio.h>
#include <stdlib.h>
#include <pthread.h>

// Structure to hold thread information
typedef struct {
    int start;
    int end;
    int iterations;
    double* result;
} ThreadData;

// Function to calculate Pi using Leibniz formula for a given range
void* calculate_pi(void* arg) {
    ThreadData* data = (ThreadData*)arg;
    double sum = 0.0;

    for (int i = data->start; i <= data->end; i++) {
        double term = (i % 2 == 0) ? 1.0 : -1.0;
        sum += term / (2.0 * i + 1.0);
    }

    *data->result = sum * 4.0;

    pthread_exit(NULL);
}

int main() {
    int iterations, num_threads;

    // Get user input for number of iterations and threads
    printf("Enter the number of iterations: ");
    scanf("%d", &iterations);
    printf("Enter the number of threads: ");
    scanf("%d", &num_threads);

    // Initialize thread data
    pthread_t threads[num_threads];
    ThreadData thread_data[num_threads];
    double partial_results[num_threads];

    int iterations_per_thread = iterations / num_threads;

    // Create and run threads
    for (int i = 0; i < num_threads; i++) {
        thread_data[i].start = i * iterations_per_thread;
        thread_data[i].end = (i == num_threads - 1) ? iterations - 1 : (i + 1) * iterations_per_thread - 1;
        thread_data[i].iterations = iterations_per_thread;
        thread_data[i].result = &partial_results[i];

        pthread_create(&threads[i], NULL, calculate_pi, (void*)&thread_data[i]);
    }

    // Wait for threads to finish
    for (int i = 0; i < num_threads; i++) {
        pthread_join(threads[i], NULL);
    }

    // Combine partial results
    double final_result = 0.0;
    for (int i = 0; i < num_threads; i++) {
        final_result += partial_results[i];
    }

    // Print the calculated Pi value
    printf("Pi with %d iterations: %.15f\n", iterations, final_result);

    return 0;
}

#include <stdio.h>
#include <stdlib.h>
#include <pthread.h>
#include <string.h>
typedef struct {
    int* numbers;
    int start;
    int end;
    int* primes;
    int* primes_count;
} ThreadData;

int is_prime(int n) {
    if (n <= 1) return 0;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}

void* find_primes(void* arg) {
    ThreadData* data = (ThreadData*)arg;
    for (int i = data->start; i <= data->end; i++) {
        if (is_prime(data->numbers[i])) {
            data->primes[(*data->primes_count)++] = data->numbers[i];
        }
    }
    pthread_exit(NULL);
}

int main() {
    // Read data from files
    int size1, size2, size3;

    FILE *file1 = fopen("PrimeData1.txt", "r");
    FILE *file2 = fopen("PrimeData2.txt", "r");
    FILE *file3 = fopen("PrimeData3.txt", "r");

    if (file1 == NULL || file2 == NULL || file3 == NULL) {
        perror("Error opening one or more input files");
        return 1;
    }

    fscanf(file1, "%d", &size1);
    int* numbers1 = (int*)malloc(size1 * sizeof(int));
    for (int i = 0; i < size1; i++) {
        fscanf(file1, "%d", &numbers1[i]);
    }
    fclose(file1);

    fscanf(file2, "%d", &size2);
    int* numbers2 = (int*)malloc(size2 * sizeof(int));
    for (int i = 0; i < size2; i++) {
        fscanf(file2, "%d", &numbers2[i]);
    }
    fclose(file2);

    fscanf(file3, "%d", &size3);
    int* numbers3 = (int*)malloc(size3 * sizeof(int));
    for (int i = 0; i < size3; i++) {
        fscanf(file3, "%d", &numbers3[i]);
    }
    fclose(file3);

    int total_size = size1 + size2 + size3;
    int* all_numbers = (int*)malloc(total_size * sizeof(int));

    memcpy(all_numbers, numbers1, size1 * sizeof(int));
    memcpy(all_numbers + size1, numbers2, size2 * sizeof(int));
    memcpy(all_numbers + size1 + size2, numbers3, size3 * sizeof(int));

    int num_threads = 4;
    int slice_size = total_size / num_threads;

    pthread_t threads[num_threads];
    ThreadData thread_data[num_threads];

    int primes_count = 0;
    int* primes = (int*)malloc(total_size * sizeof(int));

    for (int i = 0; i < num_threads; i++) {
        thread_data[i].numbers = all_numbers;
        thread_data[i].start = i * slice_size;
        thread_data[i].end = (i == num_threads - 1) ? total_size - 1 : (i + 1) * slice_size - 1;
        thread_data[i].primes = primes;
        thread_data[i].primes_count = &primes_count;

        pthread_create(&threads[i], NULL, find_primes, (void*)&thread_data[i]);
    }

    for (int i = 0; i < num_threads; i++) {
        pthread_join(threads[i], NULL);
    }

    FILE* output_file = fopen("Output_Task3.txt", "w");
    if (output_file == NULL) {
        perror("Error opening output file");
        return 1;
    }

    fprintf(output_file, "The total number of prime numbers in these three files are : %d\n", primes_count);
    fprintf(output_file, "And the prime numbers are as :\n");

    for (int i = 0; i < primes_count; i++) {
        fprintf(output_file, "%d\n", primes[i]);
    }

    fclose(output_file);

    free(all_numbers);
    free(primes);
    free(numbers1);
    free(numbers2);
    free(numbers3);

    return 0;
}


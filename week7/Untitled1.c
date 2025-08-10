#include <stdio.h>
#include <pthread.h>

#define TOTAL_NUMBERS 1000
#define NUM_THREADS 2

pthread_mutex_t mutex;
int current_number = 1;

void* displayNumbers(void* thread_id) {
    int tid = *(int*)thread_id;
    while (1) {
        pthread_mutex_lock(&mutex);
        if (current_number > TOTAL_NUMBERS) {
            pthread_mutex_unlock(&mutex);
            break;
        }
        printf("Thread %d: %d\n", tid, current_number);
        current_number++;
        pthread_mutex_unlock(&mutex);
    }
    pthread_exit(NULL);
}

int main() {
    pthread_t threads[NUM_THREADS];
    int thread_ids[NUM_THREADS];

    pthread_mutex_init(&mutex, NULL);

    for (int i = 0; i < NUM_THREADS; i++) {
        thread_ids[i] = i + 1;
        pthread_create(&threads[i], NULL, displayNumbers, (void*)&thread_ids[i]);
    }

    for (int i = 0; i < NUM_THREADS; i++) {
        pthread_join(threads[i], NULL);
    }

    pthread_mutex_destroy(&mutex);

    return 0;
}
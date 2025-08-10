#include <stdio.h>
#include <pthread.h>
#include <unistd.h> // Include the appropriate header for Sleep

pthread_mutex_t mutex;
int shared = 10;

void* fun1(void *arg) {
    pthread_mutex_lock(&mutex); // Lock the mutex before accessing shared variable
    int x = shared;
    x++;
    sleep(1); // Use sleep instead of Sleep (case-sensitive)
    shared = x;
    pthread_mutex_unlock(&mutex); // Unlock the mutex after modifying shared variable
    return NULL; // Added return statement
}

void* fun2(void *arg) {
    pthread_mutex_lock(&mutex); // Lock the mutex before accessing shared variable
    int y = shared;
    y--;
    sleep(1); // Use sleep instead of Sleep (case-sensitive)
    shared = y;
    pthread_mutex_unlock(&mutex); // Unlock the mutex after modifying shared variable
    return NULL; // Added return statement
}

int main() {
    pthread_t t1, t2;
    pthread_mutex_init(&mutex, NULL); // Initialize the mutex
    pthread_create(&t1, NULL, fun1, NULL);
    pthread_create(&t2, NULL, fun2, NULL);
    pthread_join(t1, NULL);
    pthread_join(t2, NULL);
    pthread_mutex_destroy(&mutex); // Destroy the mutex after its usage
    printf("Shared value: %d\n", shared);
    return 0;
}

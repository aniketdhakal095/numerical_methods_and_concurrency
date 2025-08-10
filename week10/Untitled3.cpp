#include <stdio.h>
#include <stdbool.h>

bool isPrime(int num) {
    if (num <= 1) {
        return false;
    }
    for (int i = 2; i * i <= num; i++) {
        if (num % i == 0) {
            return false;
        }
    }
    return true;
}

int main() {
    int num[] = {1, 2, 4, 6, 7, 11, 13, 19, 21, 29, 31};
    int n = sizeof(num) / sizeof(num[0]);
    int new_array[n];
    int new_size = 0;

    printf("Input array: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", num[i]);
    }
    printf("\n");

    for (int i = 0; i < n; i++) {
        if (isPrime(num[i])) {
            new_array[new_size++] = num[i];
        }
    }

    printf("New array: ");
    for (int i = 0; i < new_size; i++) {
        printf("%d ", new_array[i]);
    }
    printf("\n");

    return 0;
}
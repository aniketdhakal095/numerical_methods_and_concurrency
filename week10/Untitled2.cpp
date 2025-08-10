#include <stdio.h>
#include <stdbool.h>

bool isSorted(int arr[], int n) {
    for (int i = 1; i < n; i++) {
        if (arr[i] < arr[i - 1]) {
            return false;
        }
    }
    return true;
}

int main() {
    int arr1[] = {1, 2, 3, 4, 5};
    int arr2[] = {5, 4, 3, 2, 1};
    int n = sizeof(arr1) / sizeof(arr1[0]);

    if (isSorted(arr1, n)) {
        printf("Array 1 is sorted.\n");
    } else {
        printf("Array 1 is not sorted.\n");
    }

    if (isSorted(arr2, n)) {
        printf("Array 2 is sorted.\n");
    } else {
        printf("Array 2 is not sorted.\n");
    }

    return 0;
}
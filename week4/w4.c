#include <stdio.h>
#include <stdlib.h>

// Function to calculate the sum of an array
int calculateSum(int *arr, int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += arr[i];
    }
    return sum;
}

int main() {
    int *arr, n, sum;

    // Input the number of elements
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    // Allocate memory for the array
    arr = (int *)malloc(n * sizeof(int));

    // Check if memory allocation is successful
    if (arr == NULL) {
        printf("Memory allocation failed.\n");
        return 1; // Exit with an error code
    }

    // Input elements into the array
    printf("Enter %d integer numbers:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Calculate the sum using the function
    sum = calculateSum(arr, n);

    // Display the result
    printf("Sum of the numbers: %d\n", sum);

    // Free allocated memory
    free(arr);

    return 0;
}
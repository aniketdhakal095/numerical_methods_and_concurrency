#include <stdio.h>
#include <stdlib.h>

int main() {
    int *arr1, *arr2, *arr3, n;

    // Input the number of elements
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    // Allocate memory for three arrays
    arr1 = (int *)malloc(n * sizeof(int));
    arr2 = (int *)malloc(n * sizeof(int));
    arr3 = (int *)malloc(n * sizeof(int));

    // Check if memory allocation is successful
    if (arr1 == NULL || arr2 == NULL || arr3 == NULL) {
        printf("Memory allocation failed.\n");
        return 1; // Exit with an error code
    }

    // Input elements into the first two arrays
    printf("Enter %d elements for Array 1:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr1[i]);
    }

    printf("Enter %d elements for Array 2:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr2[i]);
    }

    // Sum corresponding array elements and store them in the third array
    for (int i = 0; i < n; i++) {
        arr3[i] = arr1[i] + arr2[i];
    }

    // Display the result
    printf("\nSum of corresponding array elements (Array 3):\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr3[i]);
    }

    // Free allocated memory
    free(arr1);
    free(arr2);
    free(arr3);

    return 0;
}

#include <stdio.h>

// Function to add two 2-D arrays and store the result in a third array
void addArrays(int arr1[][3], int arr2[][3], int result[][3], int rows, int columns) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < columns; j++) {
            result[i][j] = arr1[i][j] + arr2[i][j];
        }
    }
}

// Function to display a 2-D array
void displayArray(int arr[][3], int rows, int columns) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < columns; j++) {
            printf("%d\t", arr[i][j]);
        }
        printf("\n");
    }
}

int main() {
    int rows = 3;
    int columns = 3;

    // Declare two 2-D arrays and a result array
    int array1[3][3], array2[3][3], result[3][3];

    // Input elements for the first array
    printf("Enter elements for the first array:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < columns; j++) {
            printf("Element at position [%d][%d]: ", i, j);
            scanf("%d", &array1[i][j]);
        }
    }

    // Input elements for the second array
    printf("Enter elements for the second array:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < columns; j++) {
            printf("Element at position [%d][%d]: ", i, j);
            scanf("%d", &array2[i][j]);
        }
    }

    // Call the function to add the arrays
    addArrays(array1, array2, result, rows, columns);

    // Display the original arrays and the result
    printf("\nArray 1:\n");
    displayArray(array1, rows, columns);

    printf("\nArray 2:\n");
    displayArray(array2, rows, columns);

    printf("\nSum of Arrays:\n");
    displayArray(result, rows, columns);

    return 0;
}

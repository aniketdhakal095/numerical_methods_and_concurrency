#include <stdio.h>
#define MAX_ROWS 3
#define MAX_COLS 3

int main() {
    int array1[MAX_ROWS][MAX_COLS];
    int array2[MAX_ROWS][MAX_COLS];
    int sumArray[MAX_ROWS][MAX_COLS];

    // Input for the first array
    printf("Enter elements for the first array:\n");
    for (int i = 0; i < MAX_ROWS; i++) {
        for (int j = 0; j < MAX_COLS; j++) {
            printf("Enter element at position (%d, %d): ", i + 1, j + 1);
            scanf("%d", &array1[i][j]);
        }
    }

    // Input for the second array
    printf("\nEnter elements for the second array:\n");
    for (int i = 0; i < MAX_ROWS; i++) {
        for (int j = 0; j < MAX_COLS; j++) {
            printf("Enter element at position (%d, %d): ", i + 1, j + 1);
            scanf("%d", &array2[i][j]);
        }
    }

    // Adding corresponding elements
    for (int i = 0; i < MAX_ROWS; i++) {
        for (int j = 0; j < MAX_COLS; j++) {
            sumArray[i][j] = array1[i][j] + array2[i][j];
        }
    }

    // Displaying the result
    printf("\nResultant Array after addition:\n");
    for (int i = 0; i < MAX_ROWS; i++) {
        for (int j = 0; j < MAX_COLS; j++) {
            printf("%d\t", sumArray[i][j]);
        }
        printf("\n");
    }

    return 0;
}

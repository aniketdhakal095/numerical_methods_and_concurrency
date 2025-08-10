#include <stdio.h>

void printTriangularNumbers(int n) {
    for (int i = 1; i <= n; i++) {
        int triangularNumber = (i * (i + 1)) / 2;
        printf("Triangular number at position %d: %d\n", i, triangularNumber);
    }
}

int main() {
    int n;

    // Get user input for the value of n
    printf("Enter the value of n: ");
    scanf("%d", &n);

    // Call the function to print triangular numbers
    printTriangularNumbers(n);

    return 0;
}

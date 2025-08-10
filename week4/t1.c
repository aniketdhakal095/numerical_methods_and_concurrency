#include <stdio.h>

int main() {
    int n;

    // Input the number of elements
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    // Declare an array of size n
    int arr[n];

    // Input elements using pointers
    printf("Enter %d elements:\n", n);
    for (int *ptr = arr; ptr < arr + n; ptr++) {
        scanf("%d", ptr);
    }

    // Print elements using pointers
    printf("Elements in the array:\n");
    for (int *ptr = arr; ptr < arr + n; ptr++) {
        printf("%d ", *ptr);
    }

    return 0;
}

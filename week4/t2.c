#include <stdio.h>

int main() {
    int n, sum = 0;

    // Input the number of elements
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    // Declare an array of size n
    int arr[n];

    // Input elements using pointers and compute the sum
    printf("Enter %d elements:\n", n);
    for (int *ptr = arr; ptr < arr + n; ptr++) {
        scanf("%d", ptr);
        sum += *ptr;
    }

    // Print the sum of elements
    printf("Sum of elements in the array: %d\n", sum);

    return 0;
}

#include <stdio.h>

int findLargestElement(int arr[], int size) {
    // Assume the first element is the largest
    int largest = arr[0];

    // Traverse the array to find the largest element
    for (int i = 1; i < size; i++) {
        if (arr[i] > largest) {
            largest = arr[i];
        }
    }

    return largest;
}

int main() {
    int size;

    // Input the size of the array
    printf("Enter the size of the array: ");
    scanf("%d", &size);

    // Declare an array of the given size
    int arr[size];

    // Input array elements
    printf("Enter the elements of the array:\n");
    for (int i = 0; i < size; i++) {
        printf("Element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    // Call the function to find the largest element
    int largestElement = findLargestElement(arr, size);

    // Display the result
    printf("The largest element in the array is: %d\n", largestElement);

    return 0;
}

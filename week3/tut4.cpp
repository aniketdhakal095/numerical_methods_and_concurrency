#include <stdio.h>

// Function to calculate the sum of an array of numbers
int calculateSum(int arr[], int size) {
    int sum = 0;
    for (int i = 0; i < size; i++) {
        sum += arr[i];
    }
    return sum;
}

int main() {
    int size = 10;  // Assuming you want to read 10 numbers

    // Declare an array of size 10
    int numbers[size];

    // Input 10 numbers from the keyboard and store them in the array
    printf("Enter 10 numbers:\n");
    for (int i = 0; i < size; i++) {
        printf("Number %d: ", i + 1);
        scanf("%d", &numbers[i]);
    }

    // Call the function to calculate the sum of the numbers
    int sum = calculateSum(numbers, size);

    // Display the result
    printf("Sum of the numbers is: %d\n", sum);

    return 0;
}

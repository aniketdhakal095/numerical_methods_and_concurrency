#include <stdio.h>

int main() {
    int n, sum = 0, count = 0;

    printf("Enter the size of the array: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter the elements of the array:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);

        if (arr[i] % 7 == 0 && arr[i] % 2 != 0 && arr[i] % 3 != 0) {
            sum += arr[i];
            count++;
        }
    }

    printf("Count of numbers divisible by 7 and not by 2 and 3: %d\n", count);
    printf("Sum of numbers divisible by 7 and not by 2 and 3: %d\n", sum);

    return 0;
}

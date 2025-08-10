#include <stdio.h>

int find_greatest(int a, int b) {
    if (a > b) {
        return a;
    } else {
        return b;
    }
}

int main() {
    int num1 = 10;
    int num2 = 20;

    int result = find_greatest(num1, num2);

    printf("The greater number between %d and %d is: %d\n", num1, num2, result);

    return 0;
}

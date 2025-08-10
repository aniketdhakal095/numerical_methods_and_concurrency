#include <stdio.h>

// Define the structure with floating-point members
struct complex {
    float real;
    float imaginary;
};

int main() {
    // Declare a structure variable
    struct complex num;

    // Input values from the user
    printf("Enter real part: ");
    scanf("%f", &num.real);

    printf("Enter imaginary part: ");
    scanf("%f", &num.imaginary);

    // Display the entered values
    printf("Complex Number: %.2f + %.2fi\n", num.real, num.imaginary);

    return 0;
}


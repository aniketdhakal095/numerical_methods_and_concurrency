#include <stdio.h>

// Function to calculate linear regression parameters
void linear_regression(float x[], float y[], int n, float *a, float *b) {
    float sum_x = 0, sum_y = 0, sum_xy = 0, sum_x_squared = 0;

    for (int i = 0; i < n; i++) {
        sum_x += x[i];
        sum_y += y[i];
        sum_xy += x[i] * y[i];
        sum_x_squared += x[i] * x[i];
    }

    *b = (n * sum_xy - sum_x * sum_y) / (n * sum_x_squared - sum_x * sum_x);
    *a = (sum_y - *b * sum_x) / n;
}

// Function to print the equation of the straight line
void print_equation(float a, float b) {
    printf("y = %.2fx + %.2f\n", b, a);
}

// Function to calculate new value of y using user input for x
float calculate_new_y(float a, float b, float user_input_x) {
    return b * user_input_x + a;
}

int main() {
    // File reading
    FILE *file = fopen("datasetLR1.txt", "r");
    if (file == NULL) {
        printf("Error opening the file.\n");
        return 1;
    }

    int n;
    fscanf(file, "%d", &n);

    float x[n], y[n];

    for (int i = 0; i < n; i++) {
        fscanf(file, "%f %f", &x[i], &y[i]);
    }

    fclose(file);

    // Linear regression
    float a, b;
    linear_regression(x, y, n, &a, &b);

    // Print the equation
    print_equation(a, b);

    // Calculate new value of y using user input for x
    float user_input_x;
    printf("Enter a value for x: ");
    scanf("%f", &user_input_x);

    float new_y = calculate_new_y(a, b, user_input_x);
    printf("For x = %.2f, y = %.2f\n", user_input_x, new_y);

    return 0;
}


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

    // Check if the denominator is zero to avoid division by zero
    if (n * sum_x_squared - sum_x * sum_x != 0) {
        *b = (n * sum_xy - sum_x * sum_y) / (n * sum_x_squared - sum_x * sum_x);
        *a = (sum_y - *b * sum_x) / n;
    } else {
        printf("Error: Division by zero. Unable to calculate linear regression.\n");
    }
}

// Function to print the equation of the straight line
void print_equation(float a, float b, int datasetNumber) {
    printf("Dataset %d: y = %.4fx + %.4f\n", datasetNumber, b, a);
}

// Function to calculate new value of y using user input for x
float calculate_new_y(float a, float b, float user_input_x) {
    return b * user_input_x + a;
}

int main() {
    // Read three files simultaneously
    for (int datasetNumber = 1; datasetNumber <= 3; datasetNumber++) {
        char filename[20];
        sprintf(filename, "datasetLR%d.txt", datasetNumber);

        FILE *file = fopen(filename, "r");
        if (file == NULL) {
            printf("Error opening the file %s.\n", filename);
            return 1;
        }

        int n;
        fscanf(file, "%d", &n);

        if (n <= 0) {
            printf("Error: Invalid number of data points in %s.\n", filename);
            fclose(file);
            return 1;
        }

        float x[n], y[n];

        for (int i = 0; i < n; i++) {
            fscanf(file, "%f %f", &x[i], &y[i]);
        }

        fclose(file);

        // Linear regression
        float a, b;
        linear_regression(x, y, n, &a, &b);

        // Print the equation for each dataset
        print_equation(a, b, datasetNumber);
    }

    // Calculate new value of y using user input for x
    float user_input_x;
    printf("Enter a value for x: ");
    scanf("%f", &user_input_x);

    // Validate user input
    if (!feof(stdin)) {
        // Use the linear regression parameters from one of the datasets (you can modify this as needed)
        float a = /* choose appropriate value */;
        float b = /* choose appropriate value */;
        float new_y = calculate_new_y(a, b, user_input_x);
        printf("For x = %.4f, y = %.4f\n", user_input_x, new_y);
    } else {
        printf("Error: Invalid input for x.\n");
    }

    return 0;
}


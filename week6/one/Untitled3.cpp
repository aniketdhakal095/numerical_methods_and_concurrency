#include <stdio.h>

// Define the structure
struct Employee {
    char empName[50];
    int age;
    float salary;
};

int main() {
    // Declare an array of structures to store information for 5 employees
    struct Employee employees[2];

    // Input employee information
    printf("Enter information for 5 employees:\n");
    for (int i = 0; i < 2; i++) {
        printf("Employee %d:\n", i + 1);
        printf("Name: ");
        scanf("%s", employees[i].empName);
        printf("Age: ");
        scanf("%d", &employees[i].age);
        printf("Salary: ");
        scanf("%f", &employees[i].salary);
    }

    // Open a file in D:\ drive for writing
    FILE *file;
    if (fopen("employee.txt", "w") != 0) {  
        perror("Error opening file");
        return 1;
    }

    // Check if the file was opened successfully
    if (file == NULL) {
        perror("Error opening file");
        return 1;
    }

    // Write employee information to the file
    fprintf(file, "Employee Information:\n");
    for (int i = 0; i < 2; i++) {
        fprintf(file, "Employee %d\n", i + 1);
        fprintf(file, "Name: %s\n", employees[i].empName);
        fprintf(file, "Age: %d\n", employees[i].age);
        fprintf(file, "Salary: %.2f\n\n", employees[i].salary);
    }

    // Close the file
    fclose(file);

    printf("employee.txt\n");

    return 0;
}

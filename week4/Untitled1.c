#include <stdio.h>

// Define the structure for Employee
struct Employee {
    char name[50];
    char post[30];
    float salary;
};

// Function to filter employees with salary greater than 10,000
struct Employee filterEmployees(struct Employee employees[], int numEmployees, int *filteredCount) {
    struct Employee filteredEmployees[numEmployees];
    int count = 0;

    for (int i = 0; i < numEmployees; ++i) {
        if (employees[i].salary > 10000) {
            filteredEmployees[count] = employees[i];
            count++;
        }
    }

    *filteredCount = count;
    return *filteredEmployees;
}

int main() {
    // Declare an array of 10 employees
    struct Employee employees[10];
    int filteredCount;

    // Input information for 10 employees
    printf("Enter information for 10 employees:\n");
    for (int i = 0; i < 10; ++i) {
        printf("Employee %d:\n", i + 1);
        printf("Enter name: ");
        scanf("%s", employees[i].name);
        printf("Enter post: ");
        scanf("%s", employees[i].post);
        printf("Enter salary: ");
        scanf("%f", &employees[i].salary);
    }

    // Call the filterEmployees function
    struct Employee filteredResult = filterEmployees(employees, 10, &filteredCount);

    // Display information of filtered employees
    printf("\nEmployees with salary greater than 10,000:\n");
    for (int i = 0; i < filteredCount; ++i) {
        printf("Employee %d:\n", i + 1);
        printf("Name: %s\n", filteredResult.name);
        printf("Post: %s\n", filteredResult.post);
        printf("Salary: %.2f\n", filteredResult.salary);
        printf("\n");
    }

    return 0;
}

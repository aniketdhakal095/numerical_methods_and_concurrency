#include <stdio.h>
#include <stdlib.h>

// Define Employee structure
struct Employee {
    char name[50];
    float salary;
    int hoursOfWork;
};

// Function to find the employee with the highest salary
void findHighestSalary(struct Employee *employees, int n) {
    float maxSalary = employees[0].salary;

    for (int i = 1; i < n; ++i) {
        if (employees[i].salary > maxSalary) {
            maxSalary = employees[i].salary;
        }
    }

    printf("Employee with the highest salary:\n");
    for (int i = 0; i < n; ++i) {
        if (employees[i].salary == maxSalary) {
            printf("Name: %s, Salary: $%.2f\n", employees[i].name, employees[i].salary);
        }
    }
}

int main() {
    int n;

    // Input the number of employees
    printf("Enter the number of employees: ");
    scanf("%d", &n);

    // Dynamically allocate an array of 'n' employees
    struct Employee *employees = (struct Employee *)malloc(n * sizeof(struct Employee));

    // Input details for 'n' employees
    for (int i = 0; i < n; ++i) {
        printf("Enter details for Employee %d:\n", i + 1);
        
        // Input for Employee structure members
        printf("Name: ");
        scanf("%s", employees[i].name);
        
        printf("Salary: ");
        scanf("%f", &employees[i].salary);
        
        printf("Hours of work per day: ");
        scanf("%d", &employees[i].hoursOfWork);
    }

    // Call function to find and display the employee with the highest salary
    findHighestSalary(employees, n);

    // Free dynamically allocated memory
    free(employees);

    return 0;
}

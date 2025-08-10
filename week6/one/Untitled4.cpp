#include <stdio.h>

struct Employee {
    char empName[50];
    int age;
    double salary;
};

int main() {
    struct Employee newEmployee;

    FILE *outputFile = fopen("newemployee.txt", "a"); // Open the file in append mode

    if (outputFile != NULL) {
        printf("Enter name of new employee: ");
        scanf("%s", newEmployee.empName);

        printf("Enter age of new employee: ");
        scanf("%d", &newEmployee.age);

        printf("Enter salary of new employee: ");
        scanf("%lf", &newEmployee.salary);

        // Writing the new employee information to the file
        fprintf(outputFile, "New Employee Information:\n");
        fprintf(outputFile, "Name: %s\n", newEmployee.empName);
        fprintf(outputFile, "Age: %d\n", newEmployee.age);
        fprintf(outputFile, "Salary: %.2lf\n\n", newEmployee.salary);

        fclose(outputFile);
        printf("New employee information added to newemployee.txt\n");
    } else {
        printf("Unable to open file.\n");
    }

    return 0;
}
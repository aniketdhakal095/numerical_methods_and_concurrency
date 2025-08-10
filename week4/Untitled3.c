
#include <stdio.h>

// Define the nested structures
struct address {
    char city[50];
    char state[50];
};

struct employee {
    char name[50];
    int empID;
    struct address empAddress; // Nested structure
};

int main() {
    // Declare and initialize a structure variable with nested structures
    struct employee emp1 = {"John Doe", 101, {"New York", "NY"}};

    // Display employee information
    printf("Employee Name: %s\n", emp1.name);
    printf("Employee ID: %d\n", emp1.empID);
    printf("City: %s\n", emp1.empAddress.city);
    printf("State: %s\n", emp1.empAddress.state);

    return 0;
}


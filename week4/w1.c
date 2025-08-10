#include <stdio.h>
#include <stdlib.h>
int main() {
    int *intVar;
    char *charVar;
    float *floatVar;

    // Allocate memory for int, char, and float variables
    intVar = (int *)malloc(sizeof(int));
    charVar = (char *)malloc(sizeof(char));
    floatVar = (float *)malloc(sizeof(float));

    // Check if memory allocation is successful
    if (intVar == NULL || charVar == NULL || floatVar == NULL) {
        printf("Memory allocation failed.\n");
        return 1; // Exit with an error code
    }

    // Input values for int, char, and float variables
    printf("Enter an integer: ");
    scanf("%d", intVar);

    printf("Enter a character: ");
    scanf(" %c", charVar); // Note the space before %c to consume the newline character.

    printf("Enter a float: ");
    scanf("%f", floatVar);

    // Display the values
    printf("\nValues entered:\n");
    printf("Integer: %d\n", *intVar);
    printf("Character: %c\n", *charVar);
    printf("Float: %.2f\n", *floatVar);

    // Free allocated memory
    free(intVar);
    free(charVar);
    free(floatVar);

    return 0;
}

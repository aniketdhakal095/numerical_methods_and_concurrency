#include <stdio.h>

int main() {
    FILE *inputFile = fopen("employee.txt", "r"); // Open the input file for reading
    FILE *outputFile = fopen("newemployee.txt", "w"); // Create/open the output file for writing

    if (inputFile != NULL && outputFile != NULL) {
        char ch;
        while ((ch = fgetc(inputFile)) != EOF) { // Read character by character
            fputc(ch, outputFile); // Write character to the output file
        }

        fclose(inputFile);
        fclose(outputFile); 

        printf("Content copied from employee.txt to newemployee.txt successfully.\n");
    } else {
        printf("Unable to open files.\n");
    }

    return 0;
}
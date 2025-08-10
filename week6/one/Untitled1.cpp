#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    int num;
    char choice[4]; // Increase array size for 'no' and null terminator

    FILE *evenFile = fopen("even.txt", "w");
    FILE *oddFile = fopen("odd.txt", "w");

    if (evenFile == NULL || oddFile == NULL) {
        printf("Unable to open files.\n");
        return 1;
    }

    do {
        printf("Enter an integer (type 'no' to exit): ");
        scanf("%3s", choice); // Updated array size

        if (strcmp(choice, "no") != 0) {
            num = atoi(choice);

            if (num % 2 == 0) {
                fprintf(evenFile, "%d\n", num);
            } else {
                fprintf(oddFile, "%d\n", num);
            }
        }
    } while (strcmp(choice, "no") != 0);

    fclose(evenFile);
    fclose(oddFile);

    printf("Odd and even numbers have been written to respective files.\n");

    return 0;
}
#include <stdio.h>
#include <string.h>

int main() {
    char str1[50], str2[50], result[100];

    // Using strlen
    printf("Enter a string: ");
    gets(str1);
    printf("Length of the string: %lu\n", strlen(str1));

    // Using strcpy
    printf("Enter another string: ");
    gets(str1);
    strcpy(result, str1);
    printf("Copied string: %s\n", result);

    // Using strcat
    printf("Enter a string to concatenate: ");
    gets(str2);
    strcat(result, str2);
    printf("Concatenated string: %s\n", result);

    // Using strcmp
    printf("Enter a string for comparison: ");
    gets(str2);
    int cmpResult = strcmp(str1, str2);
    if (cmpResult == 0) {
        printf("Strings are equal.\n");
    } else if (cmpResult < 0) {
        printf("String 1 is lexicographically smaller than String 2.\n");
    } else {
        printf("String 1 is lexicographically greater than String 2.\n");
    }

    return 0;
}

#include <stdio.h>

int main() {
    char ch;
    FILE *fp;
    fp = fopen("Character.txt", "r");
    int count = 0;

    while (1) {
        ch = fgetc(fp);
        if (ch == EOF) {
            break;
        }
        count++;
        printf("%c", ch);
    }

    printf("\nThe number of characters is: %d", count);

    fclose(fp); // Don't forget to close the file when you're done with it

    return 0;
}

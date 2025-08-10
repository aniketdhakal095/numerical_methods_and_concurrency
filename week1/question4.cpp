#include<stdio.h>
int main(){
    char inputChar;
    printf("Enter a character: ");
    scanf("%c", &inputChar);
    if(inputChar >= 'A' && inputChar <='Z'){
        inputChar = inputChar + ('a' - 'A');
    }
    printf("Character in lowercase: %c\n", inputChar);
    return 0;
}

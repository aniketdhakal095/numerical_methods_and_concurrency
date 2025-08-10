#include<stdio.h>
int main(){
    char inputChar;
    printf("Enter characters(press Enter to exit):\n");
    while(1){
        inputChar = getchar();
        if(inputChar ==13){//check for enter key (ASCII 13)
        break; // Exit the loop when enter key is pressed
        }
        //check if the entered character is uppercase
        if (inputChar >= 'A' && inputChar <= 'Z'){
            inputChar = inputChar + ('a' - 'A');
        }
        printf("Character is lowercase: %c\n", inputChar);
    }
    return 0;
}


#include<stdio.h>
int main(){
    char ch;
    FILE *fp;
    fp= fopen("character.txt","r");
    int count;
    while(1){
        ch= fgetc(fp);
        if(ch==EOF){
            break;
        }
        count++;
        printf("%c", ch);
    }
    printf("\nThe number of character: %d", count);
    fclose(fp);
}
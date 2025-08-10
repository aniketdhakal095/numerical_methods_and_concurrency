#include<stdio.h>
int main(){
    char ch[50];
    FILE *fp;
    fp= fopen("character.txt","w");
    printf("Enter a line: ");
    gets(ch);
    int i;
    for(i=0; ch[i]!='\0'; i++){
        fputc(ch[i],fp);
    }
    fclose(fp);
}
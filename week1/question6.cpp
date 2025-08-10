#include<stdio.h>
int main() { 
    int rows, i, j; 
    char a= 'A';
 
    printf("Enter the the rows: "); 
    scanf("%d", &rows); 
 //The outer loop controls the number of rows, and the inner loop controls the numbers printed on each row.
    for (i = 1; i <= rows; i++) { 
        for (j = 1; j <= i; j++) { 
            printf("%c ", a); 
        } 
            a++; 

        printf("\n"); 
    } 
 
    return 0; 
}

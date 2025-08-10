#include<stdio.h>
int main(){
    int number;
    unsigned long long factorial=1;
    int i;
    printf("Enter a positive integer:");
    scanf("%d", &number);
    if(number < 0) {
        
        printf("Factorial is not defined for negative numbers.\n");
        
    }else{
        for(i =1; i <=number; i++){
            factorial *= i;
        }
        printf("Factorial of %d = %llu", number, factorial);
    }
    return 0;
}

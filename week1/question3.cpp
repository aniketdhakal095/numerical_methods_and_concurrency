#include <stdio.h>
int main(){
    int i, range;
    printf("Enter the value of n : ");
    scanf("%d", &range);
    
    printf("\nTriangular numbers from 1 to %d\n", range);

    for(i = 1; i <= range; i++){
        int trinum = (i * (i + 1) / 2); // Formula for triangular number: [n(n+1)/2]
        printf("%d ", trinum); // Print the triangular number
    }
    return 0;
}

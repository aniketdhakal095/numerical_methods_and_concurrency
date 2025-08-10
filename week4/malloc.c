#include <stdio.h>
#include <stdlib.h>
int main(){
	int n;
	int i;
	printf("enter the size\n");
	scanf("%d",&n);
	int *A=(int*)malloc(n*sizeof(int));
	for(i=0; i<n;i++){
		printf("%d",A[i]);
	}
}

#include<stdio.h>
#include <math.h>
void pythagoras (float p, float b, float h){
	if (isnan(p)){
		printf("\nperpendicular (p)=%f", sqrt(h*h-b*b));
	}
	else if(isnan(b)){
	printf("\nbase (b)=%f", sqrt(h*h-p*p));
	}
	else{
	printf("\nheight (h)=%f", sqrt(b*b+p*p));

	}
}
int mIn(){
	pythagoras(3,4,NAN);
	pythagoras(3,NAN,5);
	pythagoras(NAN,4,5);
	return 0;
	
}

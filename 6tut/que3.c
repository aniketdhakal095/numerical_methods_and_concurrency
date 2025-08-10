#include <stdio.h>
#include "lodepng.h"
int main(){
	unsigned char *image;
	int w,h,i,j;
	error=lodepng_decode32_file(&image,&w,&h,"earth.png");
	printf("%d %s\n",error,lodepng_error_text(error));
	for (i=0;i<h;i++){
		for(j=0;j<w;j++){
			r=image[4*W*i+4*j+0];
			g=image[4*W*i+4*j+1];
			b=image[4*W*i+4*j+2];
			t=image[4*W*i+4*j+3];
			printf(["%3d %3d %3d %3d]\t", r,g,b,t);
		}
		printf("\n");
	}
}
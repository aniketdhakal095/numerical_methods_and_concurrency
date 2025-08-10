#include "stdio.h"
#include "lodepng.h"
int main(){
	unsigned char *image;
	int h,w;
	int i;
	int error;
	error=lodepng_decode32_file(&image,&w,&h,"earth.png");
	printf("%d %s\n", error,lodepng_error_text(error));
	for(i =0;i<h*w*4;i=i+4){
		image[i]=225-image[i];
		image[i+1]=225-image[i+1];
		image[i+2]=225-image[i+2];
	}
	lodepng_encode32_file("outputImage.png",image,w,h);
	return 0;
}
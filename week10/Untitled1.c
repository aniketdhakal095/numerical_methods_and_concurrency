#include <stdio.h>
#include <pthread.h>
struct num{
	int a,b;
};
int r1,r2;
void* add(void* p){
	struct num* n1=(struct num*)p;
	r1=n1->a+n1->b;
	pthread_exit((void*)&r1);
}
void subtract(void* q){
	struct num* n2=(struct num*)q;
	r2=n2->a- n2->b;
	pthread_exit((void*)&r2);
}
int main(){
	struct num n;
	n.a=10;
	n.b=20;
	void* result1;
	void* result2;
	pthread_t t1,t2;
	pthread_create(&t1,NULL,add,(void*)&n);
	pthread_create(&t2,NULL,subtract,(void*)&n);
	pthread_join(t1,(void*)&result1);
	pthread_join(t2,(void*)&result2);
	printf("Addition: %d, suubtraction: %d",*(int*)result1, *(int*)result2);
	return 0;
}
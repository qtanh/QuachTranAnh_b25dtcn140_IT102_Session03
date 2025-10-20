#include<stdio.h>
#include<math.h>
int main(){
	float n;
	printf("Nhap n(n>1): ");
	scanf("%f",&n);
	
	float A = (1/((n-1)*n))+(1/((n+1)*n))+(1/((n+1)*(n+2)));
	printf ("A = %f\n",A);
	return 0;
	
}

#include<stdio.h>
#include<math.h>
int main(){
	int a;
	printf("Nhap a: ");
	scanf("%d",&a);
	int b;
	printf("Nhap b: ");
	scanf("%d",&b);
	float c = (sqrt(a+sqrt(b+1)))+(sqrt(b+sqrt(pow(a,2)+pow(b,2))));
	printf ("S = %.2f\n",c);
	return 0;
	
}

#include<stdio.h>
#include<math.h>
int main(){
	float a;
	printf("Nhap vao ban kinh: ");
	scanf("%f",&a);
	float b = a*2*3.14;
	float c = a*a*3.14;
	printf("Chu vi hinh tron la: %.2f\n",b);
	printf("Dien tich hinh tron la: %.2f\n",c);
	return 0;
	
}

#include<stdio.h>
#include<math.h>
int main(){
	float a;
	float b;
	printf("Nhap vao do dai canh day:");
	scanf("%f",&a);
	printf("Nhap vao chieu cao:");
	scanf("%f",&b);
	float c = (float)0.5*a*b;
	printf("Dien tich hinh chu nhat la:%.2f",c);
	return 0;
	
}

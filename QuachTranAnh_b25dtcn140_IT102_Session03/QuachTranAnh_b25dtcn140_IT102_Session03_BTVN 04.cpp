#include<stdio.h>
#include<math.h> 
int main (){
	float a;
	float b;
	float c;
	printf("Nhap vao diem toan: ");
	scanf("%f,",&a);
	printf("Nhap vao diem van: ");
	scanf("%f",&b);
	printf("Nhap vao diem anh: ");
	scanf("%f",&c);
	float d = a + b + c;
	float e = d/3;
	printf("Diem tong: %.2f\n",d);
	printf("Diem trung binh: %.2f\n",e);
	return 0;
	
}

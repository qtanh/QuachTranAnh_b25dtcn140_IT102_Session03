#include<stdio.h>
#include<math.h>
int main(){
	float a;
	
	printf("Nhap vao nhiet do: ");
	
	scanf("%f",&a);
	float b = (float)a*9/5+32;
	printf("Nhiet do tren thang celcius la:%.2f\n",b);
	return 0;
	

}

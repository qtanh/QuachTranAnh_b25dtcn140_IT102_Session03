#include<stdio.h>
#include<math.h>
int main(){
	int a;
	printf("Nhap vao so nguyen 4 chu so:");
	scanf("%d",&a);
	int b= a%10;
	a/=10;
	int c= a%10;
	a/=10;
	int d= a%10;
	a/=10;
	int e= a%10;
	a/=10;
	int f = b+c+d+e;
	printf("Tong so vua roi la:% d",f);
	
	
	return 0;
	
}

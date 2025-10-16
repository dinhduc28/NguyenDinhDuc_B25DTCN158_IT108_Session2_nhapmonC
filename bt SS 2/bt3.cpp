#include <stdio.h>
int main (){
	int a,b;
	printf("nhap so thu nhat:");
	scanf("%d",&a);
	
	printf("\n nhap so thu hai :");
	scanf("%d",&b);
	
	int sum = a+b;
	printf("tong cua hai so la :%d",sum);
	
	int hieu = a-b;
	printf("\n hieu cua hai so la :%d",hieu);
	
	int tich= a*b;
	printf("\n tich cua hai so la :%d",tich );
	
	
	int thuong= a/b;
	printf("\n thuong cua hai so la :%d",thuong );


}


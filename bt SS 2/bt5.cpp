#include <stdio.h>
int main (){
	int a,b;
	printf("nhap so nguyen thu nhat:");
	scanf("%d",&a);
	
	printf("\n nhap so nguyen thu hai :");
	scanf("%d",&b);
	
	
	float c;
	printf("\n nhap so thuc :");
	scanf("%f",&c);
	
	// tong cua 3 so (kieu float)
	float tong_thuc=a+b+c;
	
	// tong 3 so nguyen (kieu int)
	int tong_nguyen =a+b+(int)c;
	
	printf("tong cua ca 3 so (float)=%.2f\n",tong_thuc);
	printf("tong cua ca 3 so nguyen (int)=%d\n",tong_nguyen);
	
	
	
	

}


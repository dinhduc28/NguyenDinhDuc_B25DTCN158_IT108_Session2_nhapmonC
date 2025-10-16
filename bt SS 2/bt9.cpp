#include <stdio.h>
#include<math.h>
int main (){
	int a,b,c;
	printf("nhap so thu nhat:");
	scanf("%d",&a);
	
	printf("\n nhap so thu hai: ");
	scanf("%d",&b);
	
	printf("\n nhap so thu ba:");
	scanf("%d",&c);
	
	float A = pow(a, 3) + pow(b, 2) + 2 * c + sqrt(a + b - c);

    
    printf("Phep toan cua A la: %f", A);
	
	
	

}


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
	
	float S = (sqrt(pow(a, 2) + pow(b, 2)) / (c + 1)) 
            + ((float)(a * b) / c) 
            - sqrt(fabs(a - b) + pow(c, 2));
    printf("Gia tri cua bieu thuc S la: %f\n", S);


}


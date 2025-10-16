#include <stdio.h>
int main (){
	int a,b;
	printf ("nhap chieu dai  :");
	scanf ("%d",&a);
	
	printf("nhap chieu rong  :");
	scanf("%d",&b);
	if (a > b) {
    int dien_tich = a * b;
    printf("Dien tich hinh chu nhat la: %d\n", dien_tich);
    
    int chu_vi= (a+b)*2;
    printf("chu vi hinh chu nhat la :%d\n",chu_vi);
} else {
    printf("Chieu dai phai lon hon chieu rong!\n");
}

}


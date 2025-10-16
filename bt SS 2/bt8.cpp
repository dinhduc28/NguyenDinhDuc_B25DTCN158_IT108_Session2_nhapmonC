#include <stdio.h>
int main (){
	int munber= 12345;
	
	int chucnghin=(munber/10000)%10;
	int nghin=(munber/1000)%10;
	int tram =(munber/100)%10;
	int chuc =(munber/10)%10;
	int donvi =munber%10;
	
	int result = donvi * 10000 +chuc * 1000 + tram *100 +nghin *10 +chucnghin;
	
	printf("munber:%d",munber);
	printf("\nchucnghin:%d\nnghin:%d\ntram:%d\nchuc:%d\ndonvi:%d",chucnghin,nghin,tram,chuc,donvi);
	printf("\nresult:%d",result);
	

}


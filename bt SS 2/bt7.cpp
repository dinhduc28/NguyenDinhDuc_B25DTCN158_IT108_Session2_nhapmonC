#include <stdio.h>
int main (){
	int number = 12345;
	
	int chucnghin = number / 10000; 
	int nghin = (number/1000) % 10;
	int tram = (number/100) % 10;
	int chuc = (number/10) % 10;
	int donvi = number % 10;
	
	int tong = chucnghin + nghin + tram + chuc + donvi;
	printf("tung chu so la: %d %d %d %d %d\n", chucnghin, nghin, tram, chuc, donvi);
	printf("tong cac chu so la: %d", tong);
	 
	 

}


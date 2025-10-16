#include <stdio.h> 

int main() {
    short a = 10;                  
    int b = 100;                   
    long c = 1000L;                
    long long d = 10000LL;         
    unsigned short e = 100u;       
    unsigned int f = 1000u;       
    unsigned long g = 10000UL;    
    unsigned long long h = 100000ULL; 
    char i = 'A';                  
	
	printf("short a = %d\n", a);
	printf("int b = %d\n", b);
	printf("long c = %d\n", c);
	printf("long long d = %d\n", d);
	printf("unsigned short e = %d\n", e);	
	printf("unsigned int f = %d\n", f);
	printf("unsigned long g = %d\n", g);
	printf("unsigned long long h = %d\n", h);
	printf("char i = %c", i);
	
	return 0;
}

#include <stdio.h>

int main(void)
	//&  = adress
	//* = pointers
	//%p = pointers = adresses
{
	int n = 50;
	int *p = &n;
	printf("%p\n", &n);  // ==  
	printf("%p\n", p); 
	printf("%i\n", *p);
}



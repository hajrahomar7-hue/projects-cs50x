#include <cs50.h>
#include <stdio.h>

int main(void)
{
	int dollars  = 1;
	while(true)
	{
		char c = get_char("heres $%i. double it and give it to the next person? \n", dollars);
		if (c == 'y')
		{
		    dollars *= 2;
		}
		else
		{   
		    break;
		}
	}
	printf("here's $%i.\n", dollars);
}
		    

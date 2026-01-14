#include <stdio.h>
#include <cs50.h>
void print_column(int n);

int main(void)
{
	int n = get_int("height: ");
	print_column(n);
}

void print_column(int n)
{
    for (int i = 1; i <= n; i++)
    {
	    for (int j= 1; j <= n - i || j <= 2*n + i; j++)
	    {
			    printf(" ");
	    }
	    for (int k = n; k<= n - (i +1); k++)
	    {
		    printf("#");
	}
	    for (int l = n+2; l<= (n+2)+(i-1);l++)
	{
		printf("#");
	}
	printf("\n");
    }
}


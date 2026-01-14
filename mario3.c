#include <cs50.h>
#include <stdio.h>

void print_column (int n);
int main (void)
{
	int n = get_int("height: ");
	print_column(n);
}

void print_column (int n)
{
	for (int i = 1; i <= n; i++)
	{
		for (int j = 1; j <= n - i; j++)
			printf(" ");
		for (int k = 1; k <= i; k++)
		{
			printf("#");
		}
		printf("  ");
		for (int l = 1; l <= i; l++)
		{
			printf("#");
		}
		printf("\n");
	}
}

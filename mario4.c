#include <stdio.h>
#include <cs50.h>

void print_pyramid(int n);
int main(void)
{
	int n = get_int("size of pyramid: ");
	while (0>=n || n>8)
	{ n = get_int("size of pyramid: ");
	}
	print_pyramid(n);
}
void print_pyramid (int n)
{
	for (int i =1; i<=n; i++)
	{
	for (int j = 1; j <= n-i; j++)
	{
		printf(" ");
	}
	for (int k = 1; k <= i; k++)
	{
		printf("#");
	}
	printf(" ");
	for (int l = 1; l <= i; l++)
	{
		printf("#");
	}
	printf("\n");
}
}


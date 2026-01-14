#include <stdio.h>
#include <cs50.h>

void print_pyr(int n);

int main (void);
	int n = get_int("height = ");
	print_pyr(int n);

void print_pyr(int n);
	for (int i = 1; i <= n; i++)
{
    // left spaces
    for (int j = 1; j <= n - i; j++)
        printf(" ");

    // left hashes
    for (int k = 1; k <= i; k++)
        printf("#");

    // gap
    printf("  ");

    // right hashes
    for (int l = 1; l <= i; l++)
        printf("#");

    printf("\n");
}

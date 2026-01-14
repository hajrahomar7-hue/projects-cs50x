#include <cs50.h>
#include <stdlib.h>

int main(void)
{
	int *x = malloc(3 * sizeof(int));
	x[0] = 77;
	x[1] = 54;
	x[2] = 33;

	free(x);
}

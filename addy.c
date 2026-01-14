#include <stdio.h>

int main (void)
{
	char *s = "hi";
	printf("%s\n", s);

	printf("%c\n", s[0]);

	printf("%c\n", *s);

	printf("%p\n", &s[0]);

	printf("%p\n", s);
}

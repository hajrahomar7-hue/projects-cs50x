#include <cs50.h>
#include <ctype.h>
#include <stdio.h>
#include <string.h>

int main(void)
{
        string s = get_string("Before: ");
        printf("After:  ");
        for (int i = 0,n = strlen(s); i < n; i++)
        {
                if (s[i] >= 'a' && s[i] <= 'z')
		//(American Standard Code for Information Interchange) (ASCII)
        {
                // change s[i] to uppercase
                printf("%c", toupper(s[i]));
        }
	}
	printf("\n");
}

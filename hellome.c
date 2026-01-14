#include <stdio.h>
#include <cs50.h>

int main(void)
{
	string answer = get_string("What is your name?: ");
	//string answer: Declares a variable named answer that will hold a sequence of characters (a string)
	printf("hello, %s!\n", answer);
}


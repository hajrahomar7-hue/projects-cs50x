#include <stdio.h>
#include <stdlib.h>
#include <cs50.h>

typedef struct node
{
	int number;
	struct node *next;

} node;

//struct
//Keyword used to define a structure (a collection of variables of different types).
//struct node Contains:
//data
//pointer to another struct node
//typedef makes code cleaner
int main(void)
{
	node *list = NULL;
	for (int i = 0; i < 3; i++)
	{
		node *n = malloc(sizeof(node));
		if (n == NULL)
		{
			return 1;
		}
		n -> number = get_int("Number: ");
		n -> next = NULL;
		// if list is empty
		if (list == NULL)
		{
			list = n;
		}

		// if number belongs to beginning of list
		else if (n->number < list->number)
		{
			n->next = list;
			list = n;
		}

		//if number belongs later in list
		else
		{
			//iterate over nodes in list
        	for (node *ptr = list; ptr != NULL; ptr = ptr->next)
		{
			// if at end of list
			if (ptr->next == NULL)
			{
				// append node
				ptr->next = n;
				break;
			}

			//if at middle of list
			{
				n->next = ptr->next;
				ptr->next = n;
				break;
			}
		}
		}
	}
		
	// print numbers
	for (node *ptr = list; ptr != NULL; ptr = ptr->next)
	{
		printf("%i\n", ptr->number);
	}

	node *ptr = list;
	while (ptr != NULL)
	{
		node *next = ptr->next;
		free(ptr);
		ptr = next;
	}
	return 0;

}



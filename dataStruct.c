hash is a combo of array and linked list.
A key-value pair is a fundamental data structure where a key is a unique identifier that points to a specific value, which is the data associated with that key.
link similar names.

typedef is a keyword in programming languages like C and C++ that creates an alias, or a new name, for an existing data type.

struct (short for structure) is a user-defined data type that allows you to group together variables of potentially different data types under a single name. It provides a way to create a composite data type, representing a single entity with multiple attributes.

struct node : This declares a new structure type named node.

typedef struct node
{
	char *name;
	char *number;
	structure node *next;
} node;

node *table[26]

#include <cs50.h>

int hash(char *word)
{
	return toupper(word[0]) - 'A';

}  <--  takes too much wasteful space 

Tries => tree of arrays O(x) (n is the no of letters in name) constant time
each array reps a letter of the alphabet typically

the wy array is used in trie is by hving an array of pointers

superspring => longer version of the array

typedef struct node
{
	struct node *children[26];
	char *number;
} node;



#include <cs50.h>
#include <stdio.h>
#include <string.h>

typedef struct
{
        string name;
        string number;
} person;

int main(void)
{
        person people[3];

        people[0].name = "david";
        people[0].number = "7878787878";

        people[1].name = "eman";
        people[1].number = "6878787878";

        people[2].name = "hans";
        people[2].number = "3878787878";

        string name = get_string("name: ");
        for (int i = 0; i < 3; i++)
        {
                if (strcmp(people[i].name, name) == 0)
                {
                        printf("found %s\n", people[i].number);
                }
        }
	printf("Not found\n");
	return 1;


}


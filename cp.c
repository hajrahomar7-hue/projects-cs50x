#include <stdio.h>
#include <stdint.h>

typedef uint8_t BYTE;

//typedef is a keyword in C (and C++) used to create a new name (alias) for an existing data type. 
//It does not create a new type, it only gives another name to an existing type.

//So, uint8_t = unsigned 8-bit integer
// t = type

// Size: 8 bits (1 byte)

// Range: 0 to 255

// Unsigned data types store only non-negative numbers (0 and positive values).

//Range comparison (16-bit example)
//signed int → –32768 to +32767
//unsigned int → 0 to 65535

//In computers, a type means the kind of data that tells the computer:

//what value is stored
//how much memory is used
//how the data is interpreted


int main(int argc, char *argv[])

// int main returns an integer value. This value is returned to the operating system. By convention: return 0; → program executed successfully. non-zero → error
// 2. main() main is the entry point of a C program. Program execution always starts from main.
//

	//char *argv[] line is an array of pointers to string. In other words, each element of the array is a pointer, and each pointer points to a string (technica
	//ly, to the first character of the string).
	//
	//A pointer is a variable that stores the memory address of another variable
	
        
	//int argc Argument Count
	//Stores the number of command-line arguments passed to the program. 
	//Example:
	//./program file1.txt file2.txt
	//argc = 3

{
	FILE *src = fopen(argv[1], "r");
	FILE *dst = fopen(argv[2], "w");

	BYTE b;

	while(fread(&b, sizeof(b), 1, src) != 0)
	{
		fwrite(&b, sizeof(b), 1, dst);
	}
	fclose(dst);
	fclose(src);

}


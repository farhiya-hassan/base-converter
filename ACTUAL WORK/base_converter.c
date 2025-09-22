#include <stdio.h>

/* syntax:
memory address: 
undefined behavior: 
printf() (how to use the substitions):
functions and main file: all functions go before main function, or else it breaks. Stack things / functions. You cannot directly manipulate variables in functions, you use pointers.
pointers: working with memory directly, idk how this works.
declaring a pointer and yielding the memory address: 
Only values are passed into C functions: However, you can specify to pass in a pointer instead of a regular variable.
using scanf() and printf()
writing swap functions
NO BOOLEANS: Use int = 0 or 1 instead
sizeof() function returns byte length of data type like int, unsigned int, etc
sometimes different based on machine
if you want fixed length across machines, use stdint.h for exact integer types
all pointer types (blah*) are specific bytes based on machine, since they refer to the address ITSELF not whatever is stored in it
ex. on a machine that has a 64-bit architecture, sizeof(int*) returns 8
void pointers exist.
Arrays exist here, but do NOT know their own length and no bounds checking (can write over other memory adresses without it breaking)
C arrays are guarranteed to store their elements contiguously in memory (sequentially)
figure out pointer arithmatic
pointers and arrays are SIMILAR
No dedicated string type in C, use char arrays
MANAGE SPACE HERE
what is malloc?
What is heap memory or stack?
What is freeing memory and how or why do you use it?
What is valgrind?
What are structs and how do you use them?
What is using padding?
Java has memory management too, it's just that it's done FOR you using garbage collection. YOu do this MANUALLY in C.
Strings also have '\0' at the end to signify the end of the array. Makes them different from other arrays.
What is file abstraction and binary / text files?
What is Von Neumann architecture?
C is everywhere, Python's interpreter is in C, Java's JVM is in C++
Python is slow because all the real work is done in C/C++

*/

int main() {


}
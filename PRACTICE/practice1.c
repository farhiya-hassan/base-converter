#include <stdio.h>

int main() {
// print the address of a variable with %p
    int variable1 = 3; // variable
    int *ptr_to_variable1 = &variable1; // pointer to the memory address of variabl
    printf("The address to the variable is %p\n", ptr_to_variable1); // prints the address of the pointer using p%


    return 0;
}



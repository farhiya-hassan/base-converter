#include <stdio.h>

int main() {
    /*
    Goal: Learn to work with arrays and loops in C, and understand how arrays are laid out in memory.
    Steps for your program
    1. Declare an integer array of size 5–10.
    2. Initialize it with values (or read from user).
    3. Compute the sum using a for loop.
    4. Print the sum.
    5. (Optional) Print the array using pointers.
    */
    // step 1
    int array[10];
    // step 2
    char usr = 'y';
    int index = 0;
    while (usr != 'n' && (index < 10)) {
        printf("Enter the next number you want to enter into the integer array.\n");
        scanf("%d", &array[index]);
        index++;
        printf("Decide if you want to continue (y/n)\n");
        scanf(" %c", &usr);
    }
    // step 3
    int sum = 0;
    int sizeOfArray = sizeof(array) / sizeof(array[0]);    // finding the size of the array
    for (int i = 0; i < sizeOfArray && i < index; i++) {
        int *ptr = &array[i]; // getting the address of the value at the current index of the array
        sum += *ptr; // going to the value that is at that address and adding it onto the sum 
    }
    // step 4
    printf("Sum of Array: %d\n", sum);


    return 0;
}
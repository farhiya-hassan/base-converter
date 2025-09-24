#include <stdio.h>

void swap(int *ptr1, int *ptr2);
int main() {
    /* 
    Swap the values of two variables using pointers, 
    so the change persists outside the function.
    */
   // initializing the variables and pointers
   int num1 = 0, num2 = 0;
   int *ptr1 = &num1, *ptr2 = &num2;
   // getting inputs
   printf("Enter the first number: ");
   scanf("%d", &num1);
   printf("Enter the second number: ");
   scanf("%d", &num2);
   printf("The two numbers before the swap are: %d and %d\n", num1, num2);
   printf("The pointers to those values are %p and %p\n", ptr1, ptr2);
   // swapping
   swap(ptr1, ptr2);
   printf("\nThe two numbers after the swap are: %d and %d\n", num1, num2);
   printf("The pointers to those values are %p and %p\n", ptr1, ptr2);

   return 0;
}
void swap(int *ptr1, int *ptr2) {
    int temp = *ptr1; // storing the value at ptr1
    *ptr1 = *ptr2; // set value at ptr1 to the value at ptr2
    *ptr2 = temp; // set value at ptr2 to the temporary value (the value at ptr1)
}
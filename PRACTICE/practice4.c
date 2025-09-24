#include <stdio.h>

void changer(int *ptr);
int main() {
    // changing the value of a pointer
    int num = 0;
    int *ptr = &num;
    printf("Enter the number you want to change: ");
    scanf("%d", &num);
    printf("The current number stored is %d\n", num);
    changer(ptr);
    printf("The number stored after the change is %d\n", num);


    return 0;
}
void changer(int *ptr) {
    int newNum = 0;
    printf("Enter the number to change it to: ");
    scanf("%d", &newNum);
    *ptr = newNum;
}
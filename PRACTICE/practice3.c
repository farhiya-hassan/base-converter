#include <stdio.h>

// prototyping the calculator function
float calculator(float num1, char operator, float num2);
int main() {
    // variables initialized
    float num1 = 0;
    float num2 = 0;
    char operator = 'x';
    float result = 0.0;
    // getting inputs
    printf("Enter the first number\n");
    scanf("%f", &num1);
    printf("Enter the operator (x, +, -, or /)\n");
    scanf(" %c", &operator); // space before %c because you don't want to read the new line after the float in
    printf("Enter the second number\n");
    scanf("%f", &num2);
    // calculating the result
    result = calculator(num1, operator, num2);
    // printing the result to terminal
    printf("The result is %f\n", result);
}
// actually writing the calculator function
float calculator(float num1, char operator, float num2) {
    float result = 0.0;
    if (operator == 'x') { // multiplication
        result = num1 * num2;
    }
    else if (operator == '+') { // addition
        result = num1 + num2;
    }
    else if (operator == '-') { // subtraction
        result = num1 - num2;
    }
    else if (operator == '/') { // division
        if (num2 != 0) { // making sure it's valid
            result = num1 / num2;
        }
    }
    else { // error
        result = -0.0000000000001;
    }
    return result;
}
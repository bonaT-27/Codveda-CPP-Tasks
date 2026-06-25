/**
 * Task 1: Basic Calculator
 * Level: 1 (Basic)
 * Domain: C/C++ Development
 * 
 * Description: A simple calculator that performs basic arithmetic operations
 * Author: Codveda Technology Internship
 */

#include <stdio.h>

int main() {
    char operator;
    double num1, num2, result;
    
    printf("=== Basic Calculator ===\n");
    printf("Enter first number: ");
    scanf("%lf", &num1);
    
    printf("Enter operator (+, -, *, /): ");
    scanf(" %c", &operator); // Space before %c to consume newline
    
    printf("Enter second number: ");
    scanf("%lf", &num2);
    
    // Perform calculation based on operator
    switch(operator) {
        case '+':
            result = num1 + num2;
            printf("Result: %.2lf + %.2lf = %.2lf\n", num1, num2, result);
            break;
        case '-':
            result = num1 - num2;
            printf("Result: %.2lf - %.2lf = %.2lf\n", num1, num2, result);
            break;
        case '*':
            result = num1 * num2;
            printf("Result: %.2lf * %.2lf = %.2lf\n", num1, num2, result);
            break;
        case '/':
            if(num2 == 0) {
                printf("Error: Division by zero is not allowed!\n");
                return 1; // Exit with error
            }
            result = num1 / num2;
            printf("Result: %.2lf / %.2lf = %.2lf\n", num1, num2, result);
            break;
        default:
            printf("Error: Invalid operator! Please use +, -, *, or /\n");
            return 1; // Exit with error
    }
    
    return 0;
}

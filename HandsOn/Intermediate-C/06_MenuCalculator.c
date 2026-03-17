#include <stdio.h>

typedef int (*Operation)(int, int);

int add(int a, int b) { return a + b; }
int subtract(int a, int b) { return a - b; }
int multiply(int a, int b) { return a * b; }
int divide(int a, int b) { return (b != 0) ? a / b : 0; }

int main() {
    Operation ops[] = {add, subtract, multiply, divide};
    char symbols[] = {'+', '-', '*', '/'};
    
    int num1, num2, choice;
    
    printf("=== Menu-Driven Calculator ===\n");
    printf("1. Addition (+)\n");
    printf("2. Subtraction (-)\n");
    printf("3. Multiplication (*)\n");
    printf("4. Division (/)\n");
    printf("5. Exit\n\n");
    
    while (1) {
        printf("Enter first number: ");
        scanf("%d", &num1);
        
        printf("Enter second number: ");
        scanf("%d", &num2);
        
        printf("Select operation (1-4, 5 to exit): ");
        scanf("%d", &choice);
        
        if (choice == 5) {
            printf("Exiting calculator. Goodbye!\n");
            break;
        }
        
        if (choice >= 1 && choice <= 4) {
            int result = ops[choice - 1](num1, num2);
            printf("Result: %d %c %d = %d\n\n", num1, symbols[choice - 1], num2, result);
        } else {
            printf("Invalid choice! Please select 1-5.\n\n");
        }
    }
    
    return 0;
}

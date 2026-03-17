#include <stdio.h>

typedef float (*CalcOp)(float, float);

float add(float a, float b) { return a + b; }
float subtract(float a, float b) { return a - b; }
float multiply(float a, float b) { return a * b; }
float divide(float a, float b) { return (b != 0) ? a / b : 0; }

int main() {
    CalcOp operations[] = {add, subtract, multiply, divide};
    char *opSymbols[] = {"+", "-", "*", "/"};
    
    float num1, num2;
    int choice;
    
    printf("=== Calculator using Function Pointers Array ===\n\n");
    
    while (1) {
        printf("Menu:\n");
        printf("1. Addition (+)\n");
        printf("2. Subtraction (-)\n");
        printf("3. Multiplication (*)\n");
        printf("4. Division (/)\n");
        printf("5. Exit\n\n");
        
        printf("Enter first number: ");
        scanf("%f", &num1);
        
        printf("Enter second number: ");
        scanf("%f", &num2);
        
        printf("Select operation (1-4, 5 to exit): ");
        scanf("%d", &choice);
        
        if (choice == 5) {
            printf("Thank you for using the calculator!\n");
            break;
        }
        
        if (choice >= 1 && choice <= 4) {
            float result = operations[choice - 1](num1, num2);
            printf("Result: %.2f %s %.2f = %.2f\n\n", num1, opSymbols[choice - 1], num2, result);
        } else {
            printf("Invalid choice! Please select 1-5.\n\n");
        }
    }
    
    return 0;
}

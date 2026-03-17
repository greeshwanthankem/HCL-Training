#include <stdio.h>

// Function pointer type
typedef int (*ArithmeticOp)(int, int);

int add(int a, int b) {
    return a + b;
}

int subtract(int a, int b) {
    return a - b;
}

int multiply(int a, int b) {
    return a * b;
}

int divide(int a, int b) {
    if (b == 0) {
        printf("Error: Division by zero!\n");
        return 0;
    }
    return a / b;
}

int main() {
    int num1 = 20, num2 = 5;
    
    // Array of function pointers
    ArithmeticOp operations[] = {add, subtract, multiply, divide};
    char *opNames[] = {"Addition", "Subtraction", "Multiplication", "Division"};
    
    printf("Runtime Arithmetic Operations using Function Pointers\n");
    printf("Number 1: %d, Number 2: %d\n\n", num1, num2);
    
    for (int i = 0; i < 4; i++) {
        int result = operations[i](num1, num2);
        printf("%s: %d %c %d = %d\n", opNames[i], num1, 
               (i == 0) ? '+' : (i == 1) ? '-' : (i == 2) ? '*' : '/', 
               num2, result);
    }
    
    return 0;
}

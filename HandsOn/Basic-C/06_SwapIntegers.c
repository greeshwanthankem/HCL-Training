#include <stdio.h>

int main() {
    int a, b;
    
    printf("Enter two integers:\n");
    printf("a = ");
    scanf("%d", &a);
    printf("b = ");
    scanf("%d", &b);
    
    printf("Before swap: a = %d, b = %d\n", a, b);
    
    // Swap without temporary variable (XOR method)
    a = a ^ b;
    b = a ^ b;
    a = a ^ b;
    
    printf("After swap: a = %d, b = %d\n", a, b);
    
    return 0;
}

#include <stdio.h>

int main() {
    int n, i;
    long long factorial = 1;
    
    printf("Enter a non-negative integer: ");
    scanf("%d", &n);
    
    if (n < 0) {
        printf("Factorial is not defined for negative numbers\n");
    } else {
        // Iterative approach
        for (i = 1; i <= n; i++) {
            factorial *= i;
        }
        printf("Factorial of %d (iterative) = %lld\n", n, factorial);
    }
    
    return 0;
}

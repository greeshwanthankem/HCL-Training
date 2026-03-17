#include <stdio.h>

// Recursive function to find nth Fibonacci number
long long fibRecursive(int n) {
    if (n <= 1) {
        return n;
    }
    return fibRecursive(n - 1) + fibRecursive(n - 2);
}

int main() {
    int n, i;
    
    printf("Enter the number of Fibonacci numbers to print: ");
    scanf("%d", &n);
    
    printf("\nFirst %d Fibonacci numbers (Iterative):\n", n);
    
    // Iterative approach
    if (n >= 1) {
        long long fib1 = 0, fib2 = 1;
        printf("%lld ", fib1);
        
        if (n >= 2) {
            printf("%lld ", fib2);
            
            for (i = 3; i <= n; i++) {
                long long fib3 = fib1 + fib2;
                printf("%lld ", fib3);
                fib1 = fib2;
                fib2 = fib3;
            }
        }
        printf("\n");
    }
    
    printf("\nFirst %d Fibonacci numbers (Recursive):\n", n);
    // Recursive approach
    for (i = 0; i < n; i++) {
        printf("%lld ", fibRecursive(i));
    }
    printf("\n");
    
    return 0;
}

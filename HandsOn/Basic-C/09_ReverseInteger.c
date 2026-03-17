#include <stdio.h>
#include <limits.h>

int main() {
    long num, reversed = 0;
    long temp;
    
    printf("Enter an integer: ");
    scanf("%ld", &num);
    
    temp = num;
    
    // Reverse the integer
    while (temp != 0) {
        int digit = temp % 10;
        
        // Check for overflow before multiplication
        if (reversed > LONG_MAX / 10) {
            printf("Overflow! Reversed number exceeds range.\n");
            return 0;
        }
        
        reversed = reversed * 10 + digit;
        temp /= 10;
    }
    
    printf("Original integer: %ld\n", num);
    printf("Reversed integer: %ld\n", reversed);
    printf("\nNote: For 32-bit integers, reversing large numbers can cause overflow.\n");
    printf("For example: 2147483647 (INT_MAX) reversed would overflow.\n");
    
    return 0;
}

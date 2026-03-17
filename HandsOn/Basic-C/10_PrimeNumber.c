#include <stdio.h>
#include <math.h>

int main() {
    int num, i;
    int isPrime = 1;
    
    printf("Enter a number: ");
    scanf("%d", &num);
    
    if (num <= 1) {
        printf("%d is not a prime number\n", num);
    } else if (num == 2) {
        printf("%d is a prime number\n", num);
    } else if (num % 2 == 0) {
        printf("%d is not a prime number\n", num);
    } else {
        // Optimized: check only up to sqrt(n)
        int sqrtNum = (int)sqrt(num);
        for (i = 3; i <= sqrtNum; i += 2) {
            if (num % i == 0) {
                isPrime = 0;
                break;
            }
        }
        
        if (isPrime) {
            printf("%d is a prime number\n", num);
        } else {
            printf("%d is not a prime number\n", num);
        }
    }
    
    return 0;
}

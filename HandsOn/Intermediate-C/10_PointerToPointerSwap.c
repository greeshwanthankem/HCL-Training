#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void swapPointers(char **ptr1, char **ptr2) {
    char *temp = *ptr1;
    *ptr1 = *ptr2;
    *ptr2 = temp;
}

int main() {
    // Create two dynamically allocated strings
    char *str1 = (char *)malloc(50 * sizeof(char));
    char *str2 = (char *)malloc(50 * sizeof(char));
    
    strcpy(str1, "Hello");
    strcpy(str2, "World");
    
    printf("=== Pointer-to-Pointer Swap Demo ===\n\n");
    
    printf("Before swap:\n");
    printf("str1: %s (address: %p)\n", str1, (void *)str1);
    printf("str2: %s (address: %p)\n", str2, (void *)str2);
    
    // Swap using pointer-to-pointer
    swapPointers(&str1, &str2);
    
    printf("\nAfter swap:\n");
    printf("str1: %s (address: %p)\n", str1, (void *)str1);
    printf("str2: %s (address: %p)\n", str2, (void *)str2);
    
    printf("\nExplanation:\n");
    printf("- swapPointers() receives addresses of pointers (&str1, &str2)\n");
    printf("- It modifies the pointers themselves, not just their contents\n");
    printf("- This is why we use pointer-to-pointer (char **)\n");
    
    // Free allocated memory
    free(str1);
    free(str2);
    
    return 0;
}

#include <stdio.h>
#include <string.h>

// Safe strcpy with bounds checking
char* strcpy_safe(char *dest, const char *src, size_t destSize) {
    if (src == NULL || dest == NULL) {
        return NULL;
    }
    
    size_t srcLen = strlen(src);
    
    // Check for buffer overflow
    if (srcLen >= destSize) {
        printf("Warning: Buffer overflow prevented! Source length %zu >= destination size %zu\n", srcLen, destSize);
        // Copy only (destSize - 1) characters and null-terminate
        strncpy(dest, src, destSize - 1);
        dest[destSize - 1] = '\0';
        return dest;
    }
    
    // Safe copy
    strcpy(dest, src);
    return dest;
}

int main() {
    char buffer[10];  // Small buffer for demonstration
    char source1[] = "Hello";
    char source2[] = "This is a very long string that will overflow";
    
    printf("=== Safe strcpy Demonstration ===\n\n");
    
    printf("Buffer size: 10 bytes\n");
    printf("Source 1: '%s' (length: %zu bytes)\n", source1, strlen(source1));
    strcpy_safe(buffer, source1, sizeof(buffer));
    printf("Result: '%s'\n\n", buffer);
    
    printf("Source 2: '%s' (length: %zu bytes)\n", source2, strlen(source2));
    strcpy_safe(buffer, source2, sizeof(buffer));
    printf("Result: '%s'\n\n", buffer);
    
    printf("Discussion on Buffer Overflow:\n");
    printf("- Unsafe strcpy() copies entire string without size check\n");
    printf("- If source > destination, it writes beyond allocated memory\n");
    printf("- This can corrupt stack, heap, and cause security vulnerabilities\n");
    printf("- Use strcpy_safe() or strncpy() to prevent overflow\n");
    
    return 0;
}

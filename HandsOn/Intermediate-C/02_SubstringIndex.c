#include <stdio.h>
#include <string.h>

int findFirstOccurrence(char *str, char *substr) {
    int i, j;
    int strLen = strlen(str);
    int substrLen = strlen(substr);
    
    // Naive approach - check at each position
    for (i = 0; i <= strLen - substrLen; i++) {
        int match = 1;
        for (j = 0; j < substrLen; j++) {
            if (str[i + j] != substr[j]) {
                match = 0;
                break;
            }
        }
        
        if (match) {
            return i;  // Return index of first occurrence
        }
    }
    
    return -1;  // Not found
}

int main() {
    char str[] = "Hello World Hello";
    char substr[] = "World";
    char substr2[] = "Hello";
    
    int index1 = findFirstOccurrence(str, substr);
    int index2 = findFirstOccurrence(str, substr2);
    
    printf("String: %s\n", str);
    printf("Index of first '%s': %d\n", substr, index1);
    printf("Index of first '%s': %d\n", substr2, index2);
    
    return 0;
}

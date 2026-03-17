#include <stdio.h>

int main() {
    char str[100];
    int length = 0;
    
    printf("Enter a string (with spaces): ");
    fgets(str, sizeof(str), stdin);
    
    // Count characters until null terminator, excluding newline
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] != '\n') {
            length++;
        }
    }
    
    printf("Length of string (without strlen): %d\n", length);
    
    return 0;
}

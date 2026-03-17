#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    
    printf("Enter a lowercase string: ");
    fgets(str, sizeof(str), stdin);
    
    // Remove newline
    int len = strlen(str);
    if (str[len - 1] == '\n') {
        str[len - 1] = '\0';
    }
    
    // Convert to uppercase using ASCII arithmetic
    // 'a' = 97, 'A' = 65, difference = 32
    // Uppercase character = lowercase character - 32
    
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] >= 'a' && str[i] <= 'z') {
            str[i] = str[i] - 32;  // ASCII arithmetic to convert to uppercase
        }
    }
    
    printf("Uppercase string: %s\n", str);
    
    return 0;
}

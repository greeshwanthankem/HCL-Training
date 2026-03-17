#include <stdio.h>
#include <string.h>

int main() {
    char str[100], charToRemove;
    int i, j;
    
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    
    printf("Enter the character to remove: ");
    scanf("%c", &charToRemove);
    
    // Remove all occurrences in-place
    i = 0;
    j = 0;
    
    while (str[i] != '\0') {
        if (str[i] != charToRemove) {
            str[j] = str[i];
            j++;
        }
        i++;
    }
    str[j] = '\0';  // Null terminate the modified string
    
    printf("String after removal: %s", str);
    
    return 0;
}

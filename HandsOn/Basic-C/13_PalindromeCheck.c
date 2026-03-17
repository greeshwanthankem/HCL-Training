#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char str[100];
    int i, j;
    int isPalindrome = 1;
    
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    
    // Remove newline
    int len = strlen(str);
    if (str[len - 1] == '\n') {
        str[len - 1] = '\0';
        len--;
    }
    
    i = 0;
    j = len - 1;
    
    while (i < j) {
        // Skip non-alphanumeric characters and ignore case
        while (i < j && !isalnum(str[i])) {
            i++;
        }
        while (i < j && !isalnum(str[j])) {
            j--;
        }
        
        if (tolower(str[i]) != tolower(str[j])) {
            isPalindrome = 0;
            break;
        }
        
        i++;
        j--;
    }
    
    if (isPalindrome) {
        printf("\"%s\" is a palindrome (ignoring case and non-alphanumeric)\n", str);
    } else {
        printf("\"%s\" is not a palindrome\n", str);
    }
    
    return 0;
}

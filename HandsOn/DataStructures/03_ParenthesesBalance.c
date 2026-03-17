#include <stdio.h>
#include <string.h>

int isMatching(char open, char close) {
    return (open == '(' && close == ')') ||
           (open == '[' && close == ']') ||
           (open == '{' && close == '}');
}

int isBalanced(const char *expr) {
    char stack[100];
    int top = -1;

    for (int i = 0; expr[i] != '\0'; i++) {
        char c = expr[i];
        if (c == '(' || c == '[' || c == '{') {
            stack[++top] = c;
        } else if (c == ')' || c == ']' || c == '}') {
            if (top < 0 || !isMatching(stack[top--], c)) {
                return 0;
            }
        }
    }

    return (top == -1);
}

int main() {
    char expr[200];

    printf("Enter an expression: ");
    fgets(expr, sizeof(expr), stdin);
    expr[strcspn(expr, "\n")] = '\0';

    if (isBalanced(expr)) {
        printf("Expression is balanced\n");
    } else {
        printf("Expression is NOT balanced\n");
    }

    return 0;
}

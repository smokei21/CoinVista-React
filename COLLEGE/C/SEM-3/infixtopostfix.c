#include <stdio.h>
#include <ctype.h>

#define MAX 100

int top = -1;
char stack[MAX];


int precedence(char c) {
    if (c == '^') return 3;
    if (c == '*' || c == '/') return 2;
    if (c == '+' || c == '-') return 1;
    return 0;
}


int main() {
    char infix[MAX], postfix[MAX];
    int i, k = 0;

    
    printf("Enter infix expression: ");
    scanf("%s", infix);

    for (i = 0; infix[i] != '\0'; i++) {
        char c = infix[i];

        
        if (isalnum(c)) {
            postfix[k++] = c;
        }
        
        else if (c == '(') {
            top++;
            stack[top] = c;
        }
        
        else if (c == ')') {
            while (top != -1 && stack[top] != '(') {
                postfix[k++] = stack[top];
                top--;
            }
            top--; 
        }
        
        else {
            while (top != -1 && precedence(stack[top]) >= precedence(c)) {
                postfix[k++] = stack[top];
                top--;
            }
            top++;
            stack[top] = c;
        }
    }

    
    while (top != -1) {
        postfix[k++] = stack[top];
        top--;
    }

    postfix[k] = '\0'; 

    printf("Postfix expression: %s\n", postfix);

    return 0;
}
    
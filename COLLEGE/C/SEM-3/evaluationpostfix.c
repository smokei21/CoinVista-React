#include <stdio.h>
#include <ctype.h>

#define MAX 100

int stack[MAX];
int top = -1;


void push(int value) {
    if (top < MAX - 1) {
        stack[++top] = value;
    }
}


int pop() {
    if (top != -1) {
        return stack[top--];
    }
    return -1; 
}

int evaluatePostfix(char* postfix) {
    int i;
    
    for (i = 0; postfix[i] != '\0'; i++) {
        char c = postfix[i];

        if (isdigit(c)) {
            push(c - '0');  
        }
        else {
            int val2 = pop();
            int val1 = pop();

            switch (c) {
                case '+': push(val1 + val2); break;
                case '-': push(val1 - val2); break;
                case '*': push(val1 * val2); break;
                case '/': push(val1 / val2); break;
            }
        }
    }
    
    return pop();  
}

int main() {
    char postfix[MAX];

    printf("Enter postfix expression: ");
    scanf("%s", postfix);

    int result = evaluatePostfix(postfix);
    printf("Result of postfix evaluation: %d\n", result);

    return 0;
}

#include <stdio.h>

int main() {
    char operator;
    double num1, num2;

    while (1) {
        printf("Enter an operator (+, -, *, /, or 'q' to quit or '0' to exit): ");
        scanf(" %c", &operator);

        if (operator == '0') {
            printf("Exiting the program...\n");
            break;
        }

        if (operator == 'q') {
            printf("Quitting the program...\n");
            break;
        }

        printf("Enter two operands: ");
        scanf("%lf %lf", &num1, &num2);

        switch (operator) {
            case '+':
                printf("%.2lf + %.2lf = %.2lf\n", num1, num2, num1 + num2);
                break;
            case '-':
                printf("%.2lf - %.2lf = %.2lf\n", num1, num2, num1 - num2);
                break;
            case '*':
                printf("%.2lf * %.2lf = %.2lf\n", num1, num2, num1 * num2);
                break;
            case '/':
                if (num2 == 0) {
                    printf("Error: Division by zero is not allowed.\n");
                } else {
                    printf("%.2lf / %.2lf = %.2lf\n", num1, num2, num1 / num2);
                }
                break;  
            default:
                printf("Error: Invalid operator. Please enter a valid operator (+, -, *, /, '0' to exit, or 'q' to quit).\n");
                break;
        }
    }

    return 0;
}

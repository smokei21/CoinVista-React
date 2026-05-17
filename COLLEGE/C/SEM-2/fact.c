#include <stdio.h>

int main() {
    int num, i;
    long long factorial = 1;

    printf("Enter a positive integer: ");
    scanf("%d", &num);

    if (num < 0) {
        printf("Error: Factorial of a negative number is not defined.\n");
        return 1;
    }

    for (i = 2; i <= num; i++) {
        factorial *= i;
    }

    printf("Factorial of %d = %lld\n", num, factorial);

    return 0;
}
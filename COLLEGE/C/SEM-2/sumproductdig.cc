#include <stdio.h>

int main() {
    int num, temp, sum = 0, product = 1, digit;

    printf("Enter a number: ");
    scanf("%d", &num);

    temp = num;

    while (temp!= 0) {
        digit = temp % 10;
        sum += digit;
        product *= digit;
        temp /= 10;
    }

    printf("Sum of digits: %d\n", sum);
    printf("Product of digits: %d\n", product);

    return 0;
}
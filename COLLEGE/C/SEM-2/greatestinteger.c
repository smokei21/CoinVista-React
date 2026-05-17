#include <stdio.h>

int main() {
    int num1, num2, num3, greatest;

    printf("Enter three integers: ");
    scanf("%d %d %d", &num1, &num2, &num3);

    // Compare the first two integers
    if (num1 >= num2) {
        greatest = num1;
    } else {
        greatest = num2;
    }

    // Compare the greatest integer found so far with the third integer
    if (greatest >= num3) {
        printf("The greatest integer is: %d\n", greatest);
    } else {
        printf("The greatest integer is: %d\n", num3);
    }

    return 0;
}
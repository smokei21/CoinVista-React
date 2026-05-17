#include <stdio.h>

int main() {
    int var1, var2;

    printf("Enter the value of the 2 variables:\n");
    printf("Value of A =:");
    scanf("%d", &var1);
    printf("Value of B =:");
    scanf("%d", &var2);

    // Swap the values of var1 and var2
    var1 = var1 + var2;
    var2 = var1 - var2;
    var1 = var1 - var2;

    printf("Value of A = %d, and value of B = %d\n", var1, var2);

    return 0;
}
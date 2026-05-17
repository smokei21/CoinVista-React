#include <stdio.h>

int main() {
    int a = 5, b = 6;
    int result;

    // Bitwise AND
    result = a & b;
    printf("a & b = %d\n", result);

    // Bitwise OR
    result = a | b;
    printf("a | b = %d\n", result);

    // Bitwise XOR
    result = a ^ b;
    printf("a ^ b = %d\n", result);

    // Bitwise NOT
    result = ~a;
    printf("~a = %d\n", result);

    // Bitwise left shift
    result = a << 2;
    printf("a << 2 = %d\n", result);

    // Bitwise right shift
    result = b >> 2;
    printf("b >> 2 = %d\n", result);

    return 0;
}
#include <stdio.h>

int main() {
    int num, i, j, isPrime;
    printf("Prime numbers from 1 to 300:\n");
    for (num = 1; num <= 300; num++) {
        isPrime = 1;
        for (i = 2; i< num/2; i++) {
            if (num % i == 0) {
                isPrime = 0;
                break;
            }
        }
        if (isPrime) {
            printf("%d ", num);
        }
    }
    return 0;
}
#include <stdio.h>

int main() {
    int array[10], n, sum = 0;

    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &array[i]);
        sum += array[i];
    }

    printf("The sum of the array elements is: %d\n", sum);

    return 0;
}
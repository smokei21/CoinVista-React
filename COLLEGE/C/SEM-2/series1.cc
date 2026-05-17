#include <stdio.h>

int main() {
    int n, i, j, count = 1;

    printf("Enter the number of rows: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++)
    {
        count+=i;
        printf("%d ", count);
        printf("\n");
    }

    return 0;
}
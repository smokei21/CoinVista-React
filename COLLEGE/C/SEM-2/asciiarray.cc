#include <stdio.h>

int main() {
    int arr[100], n, i;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter the ASCII codes:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Corresponding characters:\n");
    for (i = 0; i < n; i++) {
        printf("%c ", arr[i]);
    }

    return 0;
}
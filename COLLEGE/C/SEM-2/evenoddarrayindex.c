#include <stdio.h>

int main() {
    int arr[100], n, i, j;
    int evenArr[100], oddArr[100];
    int evenCount = 0, oddCount = 0;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter the elements:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Even indexed elements:\n");
    for (i = 0; i < n; i += 2) {
        evenArr[evenCount] = arr[i];
        evenCount++;
        printf("%d ", arr[i]);
    }

    printf("\nOdd indexed elements:\n");
    for (i = 1; i < n; i += 2) {
        oddArr[oddCount] = arr[i];
        oddCount++;
        printf("%d ", arr[i]);
    }

    printf("\nTotal even indexed elements: %d\n", evenCount);
    printf("Total odd indexed elements: %d\n", oddCount);

    return 0;
}
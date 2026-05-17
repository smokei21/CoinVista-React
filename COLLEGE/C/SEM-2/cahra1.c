#include <stdio.h>

int main() {
    char ch;

    printf("Enter a character: ");
    scanf(" %c", &ch);

    if (ch >= 48 && ch <= 57) {
        printf("The given character is a numeric digit.\n");
    } else if ((ch >= 65 && ch <= 90) || (ch >= 97 && ch <= 122)) {
        if (ch >= 65 && ch <= 90) {
            printf("The given character is an uppercase alphabet.\n");
        } else {
            printf("The given character is a lowercase alphabet.\n");
        }
    } else {
        // Check for special symbols
        if ((ch >= 33 && ch <= 47) || (ch >= 58 && ch <= 64) || (ch >= 91 && ch <= 96) || (ch >= 123 && ch <= 126)) {
            printf("The given character is a special symbol.\n");
        } else {
            printf("The given character is not an alphabet, numeric digit, or a special symbol.\n");
        }
    }

    return 0;
}
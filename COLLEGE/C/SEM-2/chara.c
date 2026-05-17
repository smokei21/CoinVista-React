#include <stdio.h>

int main() {
    char ch;

    printf("Enter a character: ");
    scanf(" %c", &ch);

    if (ch >= 'A' && ch <= 'Z') {
        printf("The given character is an uppercase alphabet.\n");
    } else if (ch >= 'a' && ch <= 'z') {
        printf("The given character is a lowercase alphabet.\n");
    } else if (ch >= '0' && ch <= '9') {
        printf("The given character is a numeric digit.\n");
    } else {
        // Check for special symbols
        if ((ch >= '!') && (ch <= '/')) {
            printf("The given character is a special symbol.\n");
        } else if ((ch >= ':') && (ch <= '@')) {
            printf("The given character is a special symbol.\n");
        } else if ((ch >= '[') && (ch <= '`')) {
            printf("The given character is a special symbol.\n");
        } else if ((ch >= '{') && (ch <= '~')) {
            printf("The given character is a special symbol.\n");
        } else {
            printf("The given character is not an alphabet, numeric digit, or a special symbol.\n");
        }
    }

    return 0;
}
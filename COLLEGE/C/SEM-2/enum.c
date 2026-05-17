#include <stdio.h>

enum week {mon, tues, wed, thu, fri, sat, sun};

int main() {
    int i;
    for (i = mon; i <= sun; i++)
        printf("%d\n", i);
    getch();
}

#include <stdio.h>
#include <math.h>

int main() {
    int choice;
    float diagonal1, diagonal2, base, height, area, a, b, c, root1, root2, discriminant;

    do {
        printf("Enter your choice:\n");
        printf("1. Calculate area of Rhombus\n");
        printf("2. Calculate area of Right Angled Triangle\n");
        printf("3. Calculate roots of Quadratic Equation\n");
        printf("0. Exit\n");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                printf("Enter the length of the two diagonals: ");
                scanf("%f %f", &diagonal1, &diagonal2);
                area = 0.5 * diagonal1 * diagonal2;
                printf("The area of the Rhombus is: %f\n", area);
                break;
            case 2:
                printf("Enter the base and height of the Right Angled Triangle: ");
                scanf("%f %f", &base, &height);
                area = 0.5 * base * height;
                printf("The area of the Right Angled Triangle is: %f\n", area);
                break;
            case 3:
                printf("Enter coefficients a, b and c of the quadratic equation ax^2 + bx + c = 0: ");
                scanf("%f %f %f", &a, &b, &c);
                discriminant = b * b - 4 * a * c;
                if(discriminant > 0) {
                    root1 = (-b + sqrt(discriminant)) / (2 * a);
                    root2 = (-b - sqrt(discriminant)) / (2 * a);
                    printf("The roots of the quadratic equation are: %f and %f\n", root1, root2);
                } else if(discriminant == 0) {
                    root1 = -b / (2 * a);
                    printf("The quadratic equation has a single root: %f\n", root1);
                } else {
                    printf("The quadratic equation has no real roots.\n");
                }
                break;
            case 0:
                printf("Exiting the program...\n");
                break;
            default:
                printf("Invalid choice! Please enter a number between 0 and 3.\n");
        }
    } while(choice != 0);

    return 0;
}
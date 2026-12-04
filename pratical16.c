#include <stdio.h>

int main()
{
    printf("Name: Your Name\n");
    printf("Roll No: Your Roll No\n\n");
    int rows = 6;

    printf("Pattern a\n");
    for (int i = 1; i <= rows; i++) {
        for (int j = 1; j <= i; j++)
            printf("* ");
        printf("\n");
    }

    printf("\nPattern b\n");
    for (int i = 1; i <= rows; i++) {
        for (int space = 1; space <= rows - i; space++)
            printf("  ");
        for (int j = 1; j <= i; j++)
            printf("* ");
        printf("\n");
    }
    return 0;
}

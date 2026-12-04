#include <stdio.h>

int main()
{
    printf("Name: Your Name\n");
    printf("Roll No: Your Roll No\n\n");
    int a, b, c, max;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Largest number is %d\n", max);

    printf("\nType casting\n");
    int whole = 17, parts = 4;
    float exact = (float)whole / parts;
    printf("17 / 4 as int   = %d\n", whole / parts);
    printf("17 / 4 as float = %.2f\n", exact);

    float price = 99.99f;
    int rounded_down = (int)price;
    printf("float %.2f -> int %d\n", price, rounded_down);

    char letter = 'A';
    int code = (int)letter;
    printf("char '%c' -> int %d\n", letter, code);

    int number = 100;
    char back = (char)number;
    printf("int %d -> char '%c'\n", number, back);
    return 0;
}

#include <stdio.h>

int main()
{
    printf("Name: Your Name\n");
    printf("Roll No: Your Roll No\n\n");
    int terms, first = 0, second = 1, next;

    printf("How many terms do you want? ");
    scanf("%d", &terms);

    printf("Fibonacci series: ");
    for (int i = 1; i <= terms; i++) {
        printf("%d ", first);
        next = first + second;
        first = second;
        second = next;
    }
    printf("\n");
    return 0;
}

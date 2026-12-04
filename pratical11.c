#include <stdio.h>

int main()
{
    printf("Name: Your Name\n");
    printf("Roll No: Your Roll No\n\n");
    int n, i = 1, sum = 0;

    printf("Enter a positive number n: ");
    scanf("%d", &n);

    while (i <= n) {
        sum += i;
        i++;
    }

    printf("Sum of first %d natural numbers = %d\n", n, sum);
    return 0;
}

#include <stdio.h>

int main()
{
    printf("Name: Your Name\n");
    printf("Roll No: Your Roll No\n\n");
    int a = 0, b = 1, c, n, sum = 0;

    printf("First 10 Fibonacci numbers: ");
    for (int i = 0; i < 10; i++) {
        printf("%d ", a);
        c = a + b;
        a = b;
        b = c;
    }
    printf("\n");

    printf("\nEnter N: ");
    scanf("%d", &n);
    for (int i = 2; i <= n; i += 2)
        sum += i;
    printf("Sum of even numbers till %d = %d\n", n, sum);

    printf("\nbreak, continue and goto demo\n");
    for (int i = 1; i <= 10; i++) {
        if (i == 3)
            continue;
        if (i == 8)
            break;
        printf("i = %d\n", i);
    }

    int tries = 0;
retry:
    tries++;
    printf("goto attempt %d\n", tries);
    if (tries < 3)
        goto retry;

    printf("Done\n");
    return 0;
}

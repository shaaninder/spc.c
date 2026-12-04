#include <stdio.h>

int isPrime(int n)
{
    if (n < 2)
        return 0;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0)
            return 0;
    }
    return 1;
}

void showPrimes(int low, int high)
{
    printf("Prime numbers between %d and %d: ", low, high);
    for (int i = low; i <= high; i++) {
        if (isPrime(i))
            printf("%d ", i);
    }
    printf("\n");
}

int main()
{
    printf("Name: Your Name\n");
    printf("Roll No: Your Roll No\n\n");
    int low, high;

    printf("Enter lower and upper limit: ");
    scanf("%d %d", &low, &high);

    showPrimes(low, high);
    return 0;
}

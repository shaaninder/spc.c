#include <stdio.h>
#include <math.h>

int main()
{
    printf("Name: Your Name\n");
    printf("Roll No: Your Roll No\n\n");
    int num, original, digit, digits = 0, sum = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    original = num;
    for (int t = num; t > 0; t /= 10)
        digits++;

    for (int t = num; t > 0; t /= 10) {
        digit = t % 10;
        sum += (int)round(pow(digit, digits));
    }

    if (sum == original)
        printf("%d is an Armstrong number\n", original);
    else
        printf("%d is not an Armstrong number\n", original);
    return 0;
}

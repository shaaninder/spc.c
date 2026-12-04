#include <stdio.h>

int main()
{
    printf("Name: Your Name\n");
    printf("Roll No: Your Roll No\n\n");
    long num, temp, reversed = 0;
    int count = 0;

    printf("Enter a number: ");
    scanf("%ld", &num);

    temp = num;
    if (temp == 0)
        count = 1;

    while (temp != 0) {
        reversed = reversed * 10 + temp % 10;
        temp /= 10;
        count++;
    }

    printf("Number of digits = %d\n", count);
    printf("Reverse of %ld = %ld\n", num, reversed);
    return 0;
}

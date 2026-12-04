#include <stdio.h>
#include <ctype.h>

int main()
{
    printf("Name: Your Name\n");
    printf("Roll No: Your Roll No\n\n");
    char ch;
    int num;

    printf("Enter an alphabet: ");
    scanf(" %c", &ch);

    if (!isalpha((unsigned char)ch)) {
        printf("That is not an alphabet\n");
    } else {
        switch (tolower((unsigned char)ch)) {
            case 'a':
            case 'e':
            case 'i':
            case 'o':
            case 'u':
                printf("%c is a vowel\n", ch);
                break;
            default:
                printf("%c is a consonant\n", ch);
        }
    }

    printf("\nEnter a number: ");
    scanf("%d", &num);

    switch ((num > 0) - (num < 0)) {
        case 1:
            printf("%d is positive\n", num);
            break;
        case -1:
            printf("%d is negative\n", num);
            break;
        case 0:
            printf("The number is zero\n");
            break;
    }
    return 0;
}

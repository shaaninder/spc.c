#include <stdio.h>

int counter = 100;

int main()
{
    printf("Name: Your Name\n");
    printf("Roll No: Your Roll No\n\n");
    int age = 19;
    float cgpa = 8.45;
    char section = 'B';
    const int DAYS_IN_WEEK = 7;
    const float GRAVITY = 9.8;

    printf("Age     : %d\n", age);
    printf("CGPA    : %.2f\n", cgpa);
    printf("Section : %c\n", section);
    printf("Days    : %d\n", DAYS_IN_WEEK);
    printf("Gravity : %.1f\n", GRAVITY);

    printf("\nGlobal counter = %d\n", counter);

    int counter = 5;
    printf("Local counter  = %d\n", counter);

    {
        int counter = 1;
        printf("Block counter  = %d\n", counter);
    }

    printf("Back in main   = %d\n", counter);
    return 0;
}

#include <stdio.h>

int shared = 50;
extern int shared;
extern int fromBelow;

void visit()
{
    static int visits = 0;
    int fresh = 0;
    visits++;
    fresh++;
    printf("static visits = %d, auto fresh = %d\n", visits, fresh);
}

int main()
{
    printf("Name: Your Name\n");
    printf("Roll No: Your Roll No\n\n");
    auto int a = 10;
    register int fast = 0;

    printf("auto variable     : %d\n", a);

    for (fast = 1; fast <= 3; fast++)
        printf("register counter  : %d\n", fast);

    printf("\nCalling visit() three times\n");
    visit();
    visit();
    visit();

    printf("\nextern shared     : %d\n", shared);
    printf("extern fromBelow  : %d\n", fromBelow);
    return 0;
}

int fromBelow = 99;

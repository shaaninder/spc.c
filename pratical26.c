#include <stdio.h>

struct Student {
    int rollNo;
    char name[50];
    float marks;
};

int main()
{
    printf("Name: Your Name\n");
    printf("Roll No: Your Roll No\n\n");
    struct Student list[50];
    int n;

    printf("How many students? ");
    scanf("%d", &n);
    if (n < 1 || n > 50) {
        printf("Please enter between 1 and 50\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        printf("\nStudent %d\n", i + 1);
        printf("Roll number: ");
        scanf("%d", &list[i].rollNo);
        printf("Name: ");
        scanf(" %49[^\n]", list[i].name);
        printf("Marks: ");
        scanf("%f", &list[i].marks);
    }

    printf("\n%-10s %-20s %s\n", "Roll No", "Name", "Marks");
    for (int i = 0; i < n; i++)
        printf("%-10d %-20s %.2f\n", list[i].rollNo, list[i].name, list[i].marks);
    return 0;
}

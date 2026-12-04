#include <stdio.h>

struct Employee {
    int id;
    char name[30];
    float salary;
    int workHours[3];
};

int main()
{
    printf("Name: Your Name\n");
    printf("Roll No: Your Roll No\n\n");
    struct Employee staff[5];

    for (int i = 0; i < 5; i++) {
        printf("\nEmployee %d\n", i + 1);
        printf("ID: ");
        scanf("%d", &staff[i].id);
        printf("Name: ");
        scanf(" %29[^\n]", staff[i].name);
        printf("Salary: ");
        scanf("%f", &staff[i].salary);
        printf("Hours worked in the last 3 weeks: ");
        for (int j = 0; j < 3; j++)
            scanf("%d", &staff[i].workHours[j]);
    }

    printf("\n%-5s %-20s %-10s %s\n", "ID", "Name", "Salary", "Hours (w1 w2 w3)");
    for (int i = 0; i < 5; i++) {
        printf("%-5d %-20s %-10.2f %d %d %d\n", staff[i].id, staff[i].name, staff[i].salary,
               staff[i].workHours[0], staff[i].workHours[1], staff[i].workHours[2]);
    }
    return 0;
}

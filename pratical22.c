#include <stdio.h>

int main()
{
    printf("Name: Your Name\n");
    printf("Roll No: Your Roll No\n\n");
    int n, marks[50];
    int total = 0, highest, lowest;
    float average;

    printf("How many students? ");
    scanf("%d", &n);
    if (n < 1 || n > 50) {
        printf("Please enter between 1 and 50\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        printf("Marks of student %d: ", i + 1);
        scanf("%d", &marks[i]);
        total += marks[i];
    }

    highest = lowest = marks[0];
    for (int i = 1; i < n; i++) {
        if (marks[i] > highest)
            highest = marks[i];
        if (marks[i] < lowest)
            lowest = marks[i];
    }
    average = (float)total / n;

    printf("\nTotal   : %d\n", total);
    printf("Average : %.2f\n", average);
    printf("Highest : %d\n", highest);
    printf("Lowest  : %d\n", lowest);

    int first[3][3], second[3][3], sum[3][3];

    printf("\nEnter 9 elements of first 3x3 matrix:\n");
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            scanf("%d", &first[i][j]);

    printf("Enter 9 elements of second 3x3 matrix:\n");
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            scanf("%d", &second[i][j]);

    printf("\nSum of the matrices:\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            sum[i][j] = first[i][j] + second[i][j];
            printf("%4d", sum[i][j]);
        }
        printf("\n");
    }
    return 0;
}

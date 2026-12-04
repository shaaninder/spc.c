#include <stdio.h>

int main()
{
    printf("Name: Your Name\n");
    printf("Roll No: Your Roll No\n\n");
    int marks;
    char grade;

    printf("Enter your marks (0-100): ");
    scanf("%d", &marks);

    if (marks < 0 || marks > 100) {
        printf("Marks should be between 0 and 100\n");
        return 1;
    }

    if (marks >= 90)
        grade = 'A';
    else if (marks >= 80)
        grade = 'B';
    else if (marks >= 70)
        grade = 'C';
    else if (marks >= 60)
        grade = 'D';
    else if (marks >= 40)
        grade = 'E';
    else
        grade = 'F';

    printf("Your grade is %c\n", grade);

    switch (grade) {
        case 'A':
            printf("Remark: Outstanding\n");
            break;
        case 'B':
            printf("Remark: Excellent\n");
            break;
        case 'C':
            printf("Remark: Very Good\n");
            break;
        case 'D':
            printf("Remark: Good\n");
            break;
        case 'E':
            printf("Remark: Pass, but work harder\n");
            break;
        default:
            printf("Remark: Fail, better luck next time\n");
    }
    return 0;
}

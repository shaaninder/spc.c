#include <stdio.h>
#include <string.h>

void reverseString(char *s)
{
    int i = 0, j = (int)strlen(s) - 1;
    while (i < j) {
        char t = s[i];
        s[i] = s[j];
        s[j] = t;
        i++;
        j--;
    }
}

int main()
{
    printf("Name: Your Name\n");
    printf("Roll No: Your Roll No\n\n");
    char first[100], second[100];
    int choice;

    printf("Enter first string: ");
    scanf(" %49[^\n]", first);
    printf("Enter second string: ");
    scanf(" %49[^\n]", second);

    do {
        printf("\n1. Length (strlen)\n");
        printf("2. Concatenate (strcat)\n");
        printf("3. Copy (strcpy)\n");
        printf("4. Compare (strcmp)\n");
        printf("5. Reverse (strrev)\n");
        printf("6. Exit\n");
        printf("Your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Length of first = %zu, second = %zu\n", strlen(first), strlen(second));
                break;
            case 2:
                strcat(first, second);
                printf("After strcat, first = %s\n", first);
                break;
            case 3:
                strcpy(first, second);
                printf("After strcpy, first = %s\n", first);
                break;
            case 4:
                if (strcmp(first, second) == 0)
                    printf("Both strings are equal\n");
                else
                    printf("Strings are different (strcmp = %d)\n", strcmp(first, second));
                break;
            case 5:
                reverseString(first);
                printf("Reversed first = %s\n", first);
                break;
            case 6:
                printf("Goodbye\n");
                break;
            default:
                printf("Invalid choice, try again\n");
        }
    } while (choice != 6);
    return 0;
}

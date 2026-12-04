#include <stdio.h>

int main()
{
    printf("Name: Your Name\n");
    printf("Roll No: Your Roll No\n\n");
    int n, arr[100], found = 0;

    printf("How many elements? ");
    scanf("%d", &n);
    if (n < 1 || n > 100) {
        printf("Please enter between 1 and 100\n");
        return 1;
    }

    printf("Enter %d integers: ", n);
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Duplicate elements: ");
    for (int i = 0; i < n; i++) {
        int seen_before = 0;
        for (int k = 0; k < i; k++) {
            if (arr[k] == arr[i]) {
                seen_before = 1;
                break;
            }
        }
        if (seen_before)
            continue;

        for (int j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                printf("%d ", arr[i]);
                found = 1;
                break;
            }
        }
    }

    if (!found)
        printf("none");
    printf("\n");
    return 0;
}

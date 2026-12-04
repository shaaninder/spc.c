#include <stdio.h>

struct Distance {
    int feet;
    float inch;
};

int main()
{
    printf("Name: Your Name\n");
    printf("Roll No: Your Roll No\n\n");
    struct Distance d1, d2, total;

    printf("First distance (feet inch): ");
    scanf("%d %f", &d1.feet, &d1.inch);
    printf("Second distance (feet inch): ");
    scanf("%d %f", &d2.feet, &d2.inch);

    total.feet = d1.feet + d2.feet;
    total.inch = d1.inch + d2.inch;

    while (total.inch >= 12) {
        total.inch -= 12;
        total.feet++;
    }

    printf("Total distance = %d feet %.1f inches\n", total.feet, total.inch);
    return 0;
}

#include <stdio.h>

#define PI 3.14159
#define COLLEGE "My College"
#define SQUARE(x) ((x) * (x))
#define MAX_RADIUS 100

int main()
{
    printf("Name: Your Name\n");
    printf("Roll No: Your Roll No\n\n");
    float radius = 7.5;
    float area, circumference;

    if (radius > MAX_RADIUS) {
        printf("Radius is too big\n");
        return 1;
    }

    area = PI * SQUARE(radius);
    circumference = 2 * PI * radius;

    printf("Welcome to %s\n", COLLEGE);
    printf("Radius        : %.2f\n", radius);
    printf("Area          : %.2f\n", area);
    printf("Circumference : %.2f\n", circumference);
    return 0;
}

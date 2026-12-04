#include <stdio.h>
#include <math.h>

int main()
{
    printf("Name: Your Name\n");
    printf("Roll No: Your Roll No\n\n");
    float u, a, t, v, s;
    float b, c, T;
    float p, H;

    printf("Enter u, a and t: ");
    scanf("%f %f %f", &u, &a, &t);
    v = u + a * t;
    s = u * t + 0.5f * a * t * t;
    printf("V = u + at = %.2f\n", v);
    printf("S = ut + 1/2at^2 = %.2f\n", s);

    printf("\nEnter a, b and c for T = 2a + sqrt(b) + 9c: ");
    scanf("%f %f %f", &a, &b, &c);
    T = 2 * a + sqrtf(b) + 9 * c;
    printf("T = %.2f\n", T);

    printf("\nEnter b and p for H = sqrt(b^2 + p^2): ");
    scanf("%f %f", &b, &p);
    H = sqrtf(b * b + p * p);
    printf("H = %.2f\n", H);
    return 0;
}

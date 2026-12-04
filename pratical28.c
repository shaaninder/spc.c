#include <stdio.h>

struct Complex {
    float real;
    float imag;
};

int main()
{
    printf("Name: Your Name\n");
    printf("Roll No: Your Roll No\n\n");
    struct Complex c1, c2, sum;

    printf("First complex number (real imaginary): ");
    scanf("%f %f", &c1.real, &c1.imag);
    printf("Second complex number (real imaginary): ");
    scanf("%f %f", &c2.real, &c2.imag);

    sum.real = c1.real + c2.real;
    sum.imag = c1.imag + c2.imag;

    printf("Sum = %.1f %c %.1fi\n", sum.real, sum.imag < 0 ? '-' : '+', sum.imag < 0 ? -sum.imag : sum.imag);
    return 0;
}

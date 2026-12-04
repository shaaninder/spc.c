#include <stdio.h>

int main()
{
    printf("Name: Your Name\n");
    printf("Roll No: Your Roll No\n\n");
    int a = 25;
    short s = 300;
    long l = 1234567L;
    long long ll = 9876543210LL;
    unsigned int u = 4000000000U;
    float f = 3.14f;
    double d = 2.718281828;
    long double ld = 1.41421356237L;
    char c = 'K';

    printf("char        : %zu bytes\n", sizeof(c));
    printf("short       : %zu bytes\n", sizeof(s));
    printf("int         : %zu bytes\n", sizeof(a));
    printf("unsigned    : %zu bytes\n", sizeof(u));
    printf("long        : %zu bytes\n", sizeof(l));
    printf("long long   : %zu bytes\n", sizeof(ll));
    printf("float       : %zu bytes\n", sizeof(f));
    printf("double      : %zu bytes\n", sizeof(d));
    printf("long double : %zu bytes\n", sizeof(ld));

    printf("\nValues: %d %hd %ld %lld %u %.2f %.9f %.11Lf %c\n", a, s, l, ll, u, f, d, ld, c);

    printf("\nint + short   = %d\n", a + s);
    printf("int * float   = %.2f\n", a * f);
    printf("double / int  = %.4f\n", d / a);
    printf("long - int    = %ld\n", l - a);
    return 0;
}

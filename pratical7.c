#include <stdio.h>

int main()
{
    printf("Name: Your Name\n");
    printf("Roll No: Your Roll No\n\n");
    int a = 12, b = 5;

    printf("Arithmetic\n");
    printf("%d + %d = %d\n", a, b, a + b);
    printf("%d - %d = %d\n", a, b, a - b);
    printf("%d * %d = %d\n", a, b, a * b);
    printf("%d / %d = %d\n", a, b, a / b);
    printf("%d %% %d = %d\n", a, b, a % b);

    printf("\nRelational\n");
    printf("a > b  : %d\n", a > b);
    printf("a < b  : %d\n", a < b);
    printf("a == b : %d\n", a == b);
    printf("a != b : %d\n", a != b);
    printf("a >= b : %d\n", a >= b);
    printf("a <= b : %d\n", a <= b);

    printf("\nLogical\n");
    printf("(a > 10) && (b > 10) : %d\n", (a > 10) && (b > 10));
    printf("(a > 10) || (b > 10) : %d\n", (a > 10) || (b > 10));
    printf("!(a > b)             : %d\n", !(a > b));

    printf("\nAssignment\n");
    int x = 10;
    x += 5;  printf("x += 5  -> %d\n", x);
    x -= 3;  printf("x -= 3  -> %d\n", x);
    x *= 2;  printf("x *= 2  -> %d\n", x);
    x /= 4;  printf("x /= 4  -> %d\n", x);
    x %= 4;  printf("x %%= 4  -> %d\n", x);

    printf("\nIncrement / Decrement\n");
    int n = 7;
    int old_value;
    old_value = n++;
    printf("n++ gave %d, n is now %d\n", old_value, n);
    old_value = ++n;
    printf("++n gave %d, n is now %d\n", old_value, n);
    old_value = n--;
    printf("n-- gave %d, n is now %d\n", old_value, n);
    old_value = --n;
    printf("--n gave %d, n is now %d\n", old_value, n);

    printf("\nBitwise (a = %d, b = %d)\n", a, b);
    printf("a & b  = %d\n", a & b);
    printf("a | b  = %d\n", a | b);
    printf("a ^ b  = %d\n", a ^ b);
    printf("~a     = %d\n", ~a);
    printf("a << 2 = %d\n", a << 2);
    printf("a >> 2 = %d\n", a >> 2);
    return 0;
}

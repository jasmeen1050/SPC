#include <stdio.h>

int main()
{
    int a = 20, b = 6;

    printf("Size of char          = %zu bytes\n", sizeof(char));
    printf("Size of short         = %zu bytes\n", sizeof(short));
    printf("Size of int           = %zu bytes\n", sizeof(int));
    printf("Size of long          = %zu bytes\n", sizeof(long));
    printf("Size of long long     = %zu bytes\n", sizeof(long long));
    printf("Size of unsigned int  = %zu bytes\n", sizeof(unsigned int));
    printf("Size of float         = %zu bytes\n", sizeof(float));
    printf("Size of double        = %zu bytes\n", sizeof(double));
    printf("Size of long double   = %zu bytes\n", sizeof(long double));

    printf("\nArithmetic operations (a = %d, b = %d)\n", a, b);
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);
    printf("a %% b = %d\n", a % b);
    printf("a / b (float) = %.2f\n", (float)a / b);
    return 0;
}

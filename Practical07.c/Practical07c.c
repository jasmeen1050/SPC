#include <stdio.h>

int main()
{
    int a = 12, b = 5;

    printf("--- Logical ---\n");
    printf("(a > 5) && (b > 5) : %d\n", (a > 5) && (b > 5));
    printf("(a > 5) || (b > 5) : %d\n", (a > 5) || (b > 5));
    printf("!(a > 5)           : %d\n", !(a > 5));
    return 0;
}

#include <stdio.h>

int main()
{
    int a = 12, b = 5, c;

    printf("--- Assignment ---\n");
    c = a;   printf("c = a   : %d\n", c);
    c += b;  printf("c += b  : %d\n", c);
    c -= b;  printf("c -= b  : %d\n", c);
    c *= b;  printf("c *= b  : %d\n", c);
    c /= b;  printf("c /= b  : %d\n", c);
    c %= b;  printf("c %%= b  : %d\n", c);
    return 0;
}

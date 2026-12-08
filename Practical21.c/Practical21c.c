#include <stdio.h>

int main()
{
    register int i;    // register: stored in CPU register if possible
    int sum = 0;

    for (i = 1; i <= 5; i++)
        sum += i;
    printf("Sum of first 5 numbers = %d\n", sum);
    return 0;
}

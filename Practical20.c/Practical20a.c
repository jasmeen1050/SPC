#include <stdio.h>

long factorial(int n)
{
    long f = 1;
    int i;
    for (i = 1; i <= n; i++)
        f = f * i;
    return f;
}

int main()
{
    int n;

    printf("Enter a number for factorial: ");
    scanf("%d", &n);
    printf("Factorial of %d = %ld\n", n, factorial(n));
    return 0;
}

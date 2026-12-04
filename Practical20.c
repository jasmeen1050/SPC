/* Experiment No. 20
   Aim: To write user-defined functions for calculating factorial, checking a prime number and swapping two numbers. */

#include <stdio.h>

/*Part (a) Factorial function */
long factorial(int n)
{
    long f = 1;
    int i;
    for (i = 1; i <= n; i++)
        f = f * i;
    return f;
}

void part_a(void)
{
    int n;

    printf("Enter a number for factorial: ");
    scanf("%d", &n);
    printf("Factorial of %d = %ld\n", n, factorial(n));
    return;
}

/*  Part (b) Prime number function */
int isPrime(int n)
{
    int i;
    if (n < 2)
        return 0;
    for (i = 2; i * i <= n; i++)
        if (n % i == 0)
            return 0;
    return 1;
}

void part_b(void)
{
    int p;

    printf("Enter a number to check prime: ");
    scanf("%d", &p);
    if (isPrime(p))
        printf("%d is a prime number\n", p);
    else
        printf("%d is not a prime number\n", p);
    return;
}

/* Part (c) Swap function */
void swap(int *x, int *y)
{
    int temp = *x;
    *x = *y;
    *y = temp;
}

void part_c(void)
{
    int a, b;

    printf("Enter two numbers to swap: ");
    scanf("%d %d", &a, &b);
    printf("Before swap: a = %d, b = %d\n", a, b);
    swap(&a, &b);
    printf("After swap : a = %d, b = %d\n", a, b);
    return;
}

int main()
{
    printf("Part (a) Factorial function ---\n");
    part_a();
    printf(" Part (b) Prime number function ---\n");
    part_b();
    printf("Part (c) Swap function ---\n");
    part_c();
    return 0;
}

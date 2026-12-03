/* Experiment No. 11
   Aim: To print the sum of the first n natural numbers using a while loop. */

#include <stdio.h>

int main()
{
    int n, i = 1, sum = 0;

    printf("Enter n: ");
    scanf("%d", &n);

    while (i <= n)
    {
        sum = sum + i;
        i++;
    }
    printf("Sum of first %d natural numbers = %d\n", n, sum);
    return 0;
}


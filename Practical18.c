/* Experiment No. 18
   Aim: To (a) print the first 10 Fibonacci numbers, (b) find the sum of even numbers till N, (c) use break, continue and goto in a loop. */

#include <stdio.h>

   Part (a) First 10 Fibonacci numbers
void part_a(void)
{
    int i, a = 0, b = 1, next;

    printf("First 10 Fibonacci numbers: ");
    for (i = 1; i <= 10; i++)
    {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }
    printf("\n");
    return;
}

/* Part (b) Sum of even numbers till N */
void part_b(void)
{
    int i, n, sum = 0;

    printf("Enter N: ");
    scanf("%d", &n);

    for (i = 2; i <= n; i += 2)
        sum += i;
    printf("Sum of even numbers till %d = %d\n", n, sum);
    return;
}

/* Part (c) break, continue and goto */
void part_c(void)
{
    int i;

    
    for (i = 1; i <= 10; i++)
    {
        if (i == 3)
            continue;
        if (i == 8)
            break;
        printf("%d ", i);
    }

    printf("\nUsing goto: ");
    i = 1;
loop:
    if (i <= 5)
    {
        printf("%d ", i);
        i++;
        goto loop;
    }
    printf("\n");
    return;
}

int main()
{
    printf(" Part (a) First 10 Fibonacci numbers \n");
    part_a();
    printf("Part (b) Sum of even numbers till N \n");
    part_b();
    printf("Part (c) break, continue and goto \n");
    part_c();
    return 0;
}

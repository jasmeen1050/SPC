#include <stdio.h>

int main()
{
    int i;

    printf("Using continue (skip 3) and break (stop at 8): ");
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
    return 0;
}

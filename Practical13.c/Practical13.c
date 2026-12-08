#include <stdio.h>

int main()
{
    int num, temp, count = 0, rev = 0, rem;

    printf("Enter a number: ");
    scanf("%d", &num);

    temp = num;
    while (temp != 0)
    {
        rem = temp % 10;
        rev = rev * 10 + rem;
        count++;
        temp = temp / 10;
    }
    printf("Number of digits = %d\n", count);
    printf("Reverse of %d = %d\n", num, rev);
    return 0;
}

/* Experiment No. 13
   Aim: To count the digits in a number and print its reverse. */
#include <stdio.h>
int main()
{
    int num, temp, count = 0, rev = 0, digit;
    printf("Enter a number: ");
    scanf("%d", &num);
    temp = num;
    while (temp != 0)
    {
        digit = digit % 10;
        rev = rev * 10 + digit;
        count++;
        temp = temp / 10;
    }
    printf("Number of digits = %d\n", count);
    printf("Reverse of %d = %d\n", num, rev);
    return 0;
}

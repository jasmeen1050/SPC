/* Experiment No. 8
   Aim: To find the maximum of three numbers using the ternary operator and perform type casting between int, float and char. */

#include <stdio.h>
int main()
{
    int a, b, c, max;
    int x = 7;
    float y = 4.9;
    char ch = 'A';

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);
    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum = %d\n", max);

    printf("Type Casting \n");
    printf("int %d to float: %.2f\n", x, (float)x / 2);
    printf("float %.1f to int: %d\n", y, (int)y);
    printf("char '%c' to int: %d\n", ch, (int)ch);
    printf("int 98 to char : %c\n", (char)98);
    return 0;
}

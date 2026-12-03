/* Experiment No. 15
   Aim: To write programs using switch-case to (i) check whether an input alphabet is a vowel or consonant, (ii) check whether a number is positive, negative or zero. */
#include <stdio.h>
#include <ctype.h>
   Part (a) Vowel or consonant
void part_a(void)
{
    char ch;
    printf("Enter an alphabet: ");
    scanf(" %c", &ch);
    if (!isalpha(ch))
        printf("Not an alphabet\n");
    else
    {
        switch (tolower(ch))
        {
            case 'a':
            case 'e':
            case 'i':
            case 'o':
            case 'u':
                printf("%c is a vowel\n", ch);
                break;
            default:
                printf("%c is a consonant\n", ch);
        }
    }
    return;
}
   Part (b) Positive, negative or zero
void part_b(void)
{
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    switch ((num > 0) - (num < 0))
    {
        case 1:  printf("%d is positive\n", num); break;
        case -1: printf("%d is negative\n", num); break;
        case 0:  printf("The number is zero\n");
    }
    return;
}

int main()
{
    printf(" Part (a) Vowel or consonant \n");
    part_a();
    printf("Part (b) Positive, negative or zero\n");
    part_b();
    return 0;
}

#include <stdio.h>
#include <ctype.h>

int main()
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
    return 0;
}

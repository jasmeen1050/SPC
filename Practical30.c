/* Experiment No. 30
   Aim: To write a menu-driven program using in-built string functions strlen, strcat, strcpy, strcmp and string reverse. */

#include <stdio.h>
#include <string.h>

void reverse(char s[])
{
    int i, j = strlen(s) - 1;
    char temp;
    for (i = 0; i < j; i++, j--)
    {
        temp = s[i];
        s[i] = s[j];
        s[j] = temp;
    }
}

int main()
{
    char str1[100], str2[100];
    int choice, result;

    do
    {
        printf("\n===== STRING FUNCTIONS MENU =====\n");
        printf("1. strlen  (length of a string)\n");
        printf("2. strcat  (join two strings)\n");
        printf("3. strcpy  (copy a string)\n");
        printf("4. strcmp  (compare two strings)\n");
        printf("5. strrev  (reverse a string)\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Enter a string: ");
                scanf("%s", str1);
                printf("Length = %zu\n", strlen(str1));
                break;
            case 2:
                printf("Enter two strings: ");
                scanf("%s %s", str1, str2);
                strcat(str1, str2);
                printf("After concatenation: %s\n", str1);
                break;
            case 3:
                printf("Enter a string: ");
                scanf("%s", str1);
                strcpy(str2, str1);
                printf("Copied string: %s\n", str2);
                break;
            case 4:
                printf("Enter two strings: ");
                scanf("%s %s", str1, str2);
                result = strcmp(str1, str2);
                if (result == 0)
                    printf("Both strings are equal\n");
                else
                    printf("Strings are not equal (strcmp = %d)\n", result);
                break;
            case 5:
                printf("Enter a string: ");
                scanf("%s", str1);
                reverse(str1);
                printf("Reversed string: %s\n", str1);
                break;
            case 6:
                printf("Exiting program...\n");
                break;
            default:
                printf("Invalid choice!\n");
        }
    } while (choice != 6);
    return 0;
}

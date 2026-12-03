/* Experiment No. 10
   Aim: To calculate the grade based on marks using an if-else ladder and display grade remarks using switch-case. */

#include <stdio.h>

int main()
{
    int marks;
    char grade;

    printf("Enter marks (0-100): ");
    scanf("%d", &marks);

    if (marks < 0 || marks > 100)
    {
        printf("Invalid marks!\n");
        return 0;
    }
    else if (marks >= 90)
        grade = 'A';
    else if (marks >= 75)
        grade = 'B';
    else if (marks >= 60)
        grade = 'C';
    else if (marks >= 40)
        grade = 'D';
    else
        grade = 'F';

    printf("Grade = %c\n", grade);
    switch (grade)
    {
        case 'A': printf(" Excellent\n"); break;
        case 'B': printf(" Very Good\n"); break;
        case 'C': printf("Good\n"); break;
        case 'D': printf("Satisfactory\n"); break;
        default : printf("Remarks: Fail, work harder\n");
    }
    return 0;
}

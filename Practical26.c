/* Experiment No. 26
   Aim: To implement a structure for student details, store multiple students in an array and display their information. */

#include <stdio.h>

struct Student
{
    int roll;
    char name[30];
    float marks;
};

int main()
{
    struct Student s[3];
    int i;

    for (i = 0; i < 3; i++)
    {
        printf("Enter details of student %d\n", i + 1);
        printf("Roll number: ");
        scanf("%d", &s[i].roll);
        printf("Name: ");
        scanf("%s", s[i].name);
        printf("Marks: ");
        scanf("%f", &s[i].marks);
    }

    printf("\n%-8s %-15s %-8s\n", "Roll", "Name", "Marks");
    for (i = 0; i < 3; i++)
        printf("%-8d %-15s %-8.2f\n", s[i].roll, s[i].name, s[i].marks);
    return 0;
}

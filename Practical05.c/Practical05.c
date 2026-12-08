#include <stdio.h>
#define COLLEGE "Chitkara University"

int total_students = 100;   // global variable

int main()
{
    int student_age = 18;
    float cgpa = 8.5;
    char grade = 'A';
    const float PI = 3.14;

    printf("College  : %s\n", COLLEGE);
    printf("Age      : %d\n", student_age);
    printf("CGPA     : %.1f\n", cgpa);
    printf("Grade    : %c\n", grade);
    printf("PI       : %.2f\n", PI);
    printf("Global total_students = %d\n", total_students);

    {
        int student_age = 25;   // inner block variable, different scope
        printf("Inner student_age = %d\n", student_age);
    }
    printf("Outer student_age = %d\n", student_age);
    return 0;
}

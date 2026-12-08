#include <stdio.h>

int main()
{
    char name[50];
    int age, m1, m2, m3, total;
    float percentage;

    printf("Enter name: ");
    scanf("%[^\n]", name);
    printf("Enter age: ");
    scanf("%d", &age);
    printf("Enter marks in three subjects: ");
    scanf("%d %d %d", &m1, &m2, &m3);

    total = m1 + m2 + m3;
    percentage = total / 3.0;

    printf("\n------ Student Details ------\n");
    printf("Name       : %s\n", name);
    printf("Age        : %d years\n", age);
    printf("Marks      : %d, %d, %d\n", m1, m2, m3);
    printf("Total      : %d\n", total);
    printf("Percentage : %.2f%%\n", percentage);
    return 0;
}

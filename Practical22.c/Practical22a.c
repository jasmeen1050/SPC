#include <stdio.h>

int main()
{
    int marks[5], i, total = 0, high, low;
    float avg;

    printf("Enter marks of 5 students: ");
    for (i = 0; i < 5; i++)
        scanf("%d", &marks[i]);

    high = low = marks[0];
    for (i = 0; i < 5; i++)
    {
        total += marks[i];
        if (marks[i] > high) high = marks[i];
        if (marks[i] < low)  low = marks[i];
    }
    avg = total / 5.0;
    printf("Total = %d\nAverage = %.2f\nHighest = %d\nLowest = %d\n", total, avg, high, low);
    return 0;
}

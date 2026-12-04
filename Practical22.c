/* Experiment No. 22
   Aim: To store marks of students in an array, calculate total, average, highest and lowest marks, and add two matrices using a 2D array. */

#include <stdio.h>

/*  Part (a) 1D array: total, average, highest, lowest */
void part_a(void)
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
    return;
}

/*Part (b) 2D array: matrix addition*/
void part_b(void)
{
    int A[3][3], B[3][3], C[3][3], i, j;

    printf("Enter elements of matrix A (3x3):\n");
    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            scanf("%d", &A[i][j]);
    printf("Enter elements of matrix B (3x3):\n");
    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            scanf("%d", &B[i][j]);

    printf("\nSum of matrices:\n");
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            C[i][j] = A[i][j] + B[i][j];
            printf("%-5d", C[i][j]);
        }
        printf("\n");
    }
    return;
}

int main()
{
    printf(" Part (a) 1D array: total, average, highest, lowest\n");
    part_a();
    printf(" Part (b) 2D array: matrix addition\n");
    part_b();
    return 0;
}

/* Experiment No. 25
   Aim: To find the transpose of a matrix using arrays. */

#include <stdio.h>

int main()
{
    int A[10][10], T[10][10], r, c, i, j;

    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);
    printf("Enter elements of the matrix:\n");
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            scanf("%d", &A[i][j]);

    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            T[j][i] = A[i][j];

    printf("\nOriginal matrix:\n");
    for (i = 0; i < r; i++)
    {
        for (j = 0; j < c; j++)
            printf("%-5d", A[i][j]);
        printf("\n");
    }
    printf("\nTranspose of the matrix:\n");
    for (i = 0; i < c; i++)
    {
        for (j = 0; j < r; j++)
            printf("%-5d", T[i][j]);
        printf("\n");
    }
    return 0;
}

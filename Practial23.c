/* Experiment No. 23
   Aim: To find all duplicate elements in an array of integers. */

#include <stdio.h>

int main()
{
    int arr[50], n, i, j, k, count, already, found = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("\nDuplicate elements:\n");
    for (i = 0; i < n; i++)
    {
        already = 0;
        for (k = 0; k < i; k++)
            if (arr[k] == arr[i])
            {
                already = 1;
                break;
            }
        if (already)
            continue;

        count = 1;
        for (j = i + 1; j < n; j++)
            if (arr[i] == arr[j])
                count++;

        if (count > 1)
        {
            printf("%d appears %d times\n", arr[i], count);
            found = 1;
        }
    }
    if (!found)
        printf("No duplicates found\n");
    return 0;
}

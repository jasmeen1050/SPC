/* Experiment No. 29
   Aim: To store the information of five employees using an array of structures with an array (name) inside the structure. */

#include <stdio.h>

struct Employee
{
    int id;
    char name[30];     // array within structure
    float salary;
};

int main()
{
    struct Employee emp[5];   // array of structures
    int i;

    for (i = 0; i < 5; i++)
    {
        printf("Enter details of employee %d\n", i + 1);
        printf("ID: ");
        scanf("%d", &emp[i].id);
        printf("Name: ");
        scanf("%s", emp[i].name);
        printf("Salary: ");
        scanf("%f", &emp[i].salary);
    }

    printf("\n%-6s %-15s %-10s\n", "ID", "Name", "Salary");
    for (i = 0; i < 5; i++)
        printf("%-6d %-15s %-10.2f\n", emp[i].id, emp[i].name, emp[i].salary);
    return 0;
}

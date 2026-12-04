#include <stdio.h>

struct Employee
{
    int id;
    char name[30];
    float pay[3];
};

int main()
{
    struct Employee emp[5];
    int i, j;
    float total;
    printf("Name: Daksh Prajapati\n");
    printf("Roll No: 2610990334\n");

    for (i = 0; i < 5; i++)
    {
        printf("Enter details of employee %d\n", i + 1);
        printf("ID: ");
        scanf("%d", &emp[i].id);
        printf("Name: ");
        scanf("%s", emp[i].name);
        printf("Pay of 3 months: ");
        for (j = 0; j < 3; j++)
            scanf("%f", &emp[i].pay[j]);
    }

    printf("\nEmployee Details\n");
    printf("%-6s %-15s %-10s\n", "ID", "Name", "Total Pay");
    for (i = 0; i < 5; i++)
    {
        total = 0;
        for (j = 0; j < 3; j++)
            total = total + emp[i].pay[j];
        printf("%-6d %-15s %-10.2f\n", emp[i].id, emp[i].name, total);
    }

    return 0;
}
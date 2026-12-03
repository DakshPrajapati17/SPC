#include <stdio.h>
struct employee
{
    int id;
    char name[20];
    float salary[3];
};
int main()
{
    
    struct employee emp[5];
    int i, j;
    float total;
    printf("Name :- Rishit Pandeer\n");
    printf("Roll Number :- 2610990896\n");
    for (i = 0; i < 5; i++)
    {
        printf("\nEnter id and name of employee %d: ", i + 1);
        scanf("%d %s", &emp[i].id, emp[i].name);
        printf("Enter salary of last 3 months: ");
        for (j = 0; j < 3; j++)
            scanf("%f", &emp[i].salary[j]);
    }
    printf("\n%-6s%-12s%-10s%-10s%-10s%-10s\n", "ID", "Name", "Month1", "Month2", "Month3", "Total");
    for (i = 0; i < 5; i++)
    {
        total = 0;
        printf("%-6d%-12s", emp[i].id, emp[i].name);
        for (j = 0; j < 3; j++)
        {
            printf("%-10.0f", emp[i].salary[j]);
            total = total + emp[i].salary[j];
        }
        printf("%-10.0f\n", total);
    }
    return 0;
}
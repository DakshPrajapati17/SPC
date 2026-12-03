#include <stdio.h>
struct student
{
    int roll;
    char name[30];
    float marks;
};
int main()
{
    
    struct student s[3];
    int i;
    printf("Name :- Rishit Pandeer\n");
    printf("Roll Number :- 2610990896\n");
    for (i = 0; i < 3; i++)
    {
        printf("\nEnter roll number, name and marks of student %d: ", i + 1);
        scanf("%d %s %f", &s[i].roll, s[i].name, &s[i].marks);
    }
    printf("\nStudent Details\n");
    printf("%-10s%-15s%-10s\n", "Roll No", "Name", "Marks");
    for (i = 0; i < 3; i++)
        printf("%-10d%-15s%-10.2f\n", s[i].roll, s[i].name, s[i].marks);
    return 0;
}
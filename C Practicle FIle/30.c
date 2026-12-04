#include <stdio.h>
#include <string.h>

void reverseString(char s[])
{
    int i, j = strlen(s) - 1;
    char t;
    for (i = 0; i < j; i++, j--)
    {
        t = s[i];
        s[i] = s[j];
        s[j] = t;
    }
}

int main()
{
    char s1[100], s2[100];
    int choice;
    printf("Name: Daksh Prajapati\n");
    printf("Roll No: 2610990334\n");

    do
    {
        printf("\n----- MENU -----\n");
        printf("1. strlen\n");
        printf("2. strcat\n");
        printf("3. strcpy\n");
        printf("4. strcmp\n");
        printf("5. Reverse string\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Enter a string: ");
                scanf("%s", s1);
                printf("Length = %zu\n", strlen(s1));
                break;
            case 2:
                printf("Enter first string: ");
                scanf("%s", s1);
                printf("Enter second string: ");
                scanf("%s", s2);
                strcat(s1, s2);
                printf("After strcat: %s\n", s1);
                break;
            case 3:
                printf("Enter a string: ");
                scanf("%s", s1);
                strcpy(s2, s1);
                printf("Copied string: %s\n", s2);
                break;
            case 4:
                printf("Enter first string: ");
                scanf("%s", s1);
                printf("Enter second string: ");
                scanf("%s", s2);
                if (strcmp(s1, s2) == 0)
                    printf("Strings are equal\n");
                else
                    printf("Strings are not equal\n");
                break;
            case 5:
                printf("Enter a string: ");
                scanf("%s", s1);
                reverseString(s1);
                printf("Reversed string: %s\n", s1);
                break;
            case 6:
                printf("Exiting program\n");
                break;
            default:
                printf("Invalid choice\n");
        }
    } while (choice != 6);

    return 0;
}
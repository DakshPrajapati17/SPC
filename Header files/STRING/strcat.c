#include <stdio.h>
#include <string.h>
int main()
{
    int i, x;
    char a[100], b[100], c[100], joined1[200], joined2[200];
    printf("Enter the first string : ");
    scanf("%s", &a);
    printf("Enter the second string : ");
    scanf("%s", &b);
    strcat(a, " ");
    strcat(a, b);
    printf("%s", a);
    i = strcmp(a, b);
    if(i == 0)
    {
        printf("\nThe strings are equal");
    }
    else
    {
        printf("\nThe strings are different");
    }
    strcpy(c, a);
    printf("\n%s", c);
    x = strlen(a);
    printf("\nThe length of string a = %d", x);
    return 0;
}
#include <stdio.h>
int main()
{
    int day;
    printf("Enter  number between 1-7 : ");
    scanf("%d", &day);
    switch(day)
    {
        case 1:
        printf("Monday");
        break;
        case 2:
        printf("Tuesday");
        break;
        case 3:
        printf("Wednesday");
        break;
        case 4:
        printf("thursday");
        break;
        case 5:
        printf("friday");
        break;
        case 6:
        printf("saturday");
        break;
        case 7:
        printf("Sunday");
        default:
        printf("INVALID");
    }
    return 0;
}
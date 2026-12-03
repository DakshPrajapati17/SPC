//Write a function to print the days of a week Number as input and print correspoding weekday as output
#include <stdio.h>
void week(int x)
{
    switch (x)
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
        printf("Thursday");
        break;
        case 5:
        printf("Friday");
        break;
        case 6:
        printf("Saturday");
        break;
        case 7:
        printf("Sunday");
        break;
        default:
        printf("Invalid!! Input");
    }
}
int main()
{
    int day;
    printf("Enter the day number : ");
    scanf("%d", &day);
    week(day);
    return 0;
}
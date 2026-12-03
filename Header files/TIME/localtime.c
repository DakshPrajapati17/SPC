#include <stdio.h>
#include <time.h>
int main()
{
    time_t a;
    time(&a);
    struct tm *local = localtime(&a);
    printf("Year: %d\n", local->tm_year + 1900);
    printf("Month: %d\n", local->tm_mon + 1);
    printf("Day: %d\n", local->tm_mday);
    return 0;
}
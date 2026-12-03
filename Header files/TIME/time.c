#include <stdio.h>
#include <time.h>
int main() 
{
    time_t now = time(NULL);
    printf("Current time in seconds: %ld\n", now);
    return 0;
}
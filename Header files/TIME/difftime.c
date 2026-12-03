#include <stdio.h>
#include <time.h>
int main()
{
    time_t a, b;
    time(&a);
    time(&b);
    double seconds_passed = difftime(b, a);
    printf("Time elapsed: %.2f seconds\n", seconds_passed);
    return 0;
}
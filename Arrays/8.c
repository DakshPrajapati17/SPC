//Write a program to find the number of even and odd elements in an array
#include <stdio.h>
int main()
{
    int arr[5];
    int i, even, odd;
    even=0;
    odd=0;
    for(i=0; i<5; i++)
    {
        scanf("%d", &arr[i]);
    }
    for(i=0; i<5; i++)
    {
        if(arr[i]%2 == 0)
        {
            even++;
        }
        else
        {
            odd++;
        }
    }
    printf("Number of even numbers = %d\nNumber of odd numbers = %d", even, odd);
    return 0;
}
//Find the occurance of a number in an array
#include <stdio.h>
int main()
{
    int count, i, num;
    int arr[5];
    for(i=0; i<5; i++)
    {
        scanf("%d", &arr[i]);
    }
    printf("Enter the number : ");
    scanf("%d", &num);
    count=0;
    for(i=0; i<5; i++)
    {
        if(arr[i]==num)
        {
            count++;
        }
    }
    printf("Number of time %d occurs in the array = %d", num, count);
    return 0;
}
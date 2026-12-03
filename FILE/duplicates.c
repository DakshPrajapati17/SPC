#include <stdio.h>
int main()
{
    printf("Name :- Rishit Pandeer\nRoll Number :- 2610990896\n");
    int arr[20], n, i, j, count, seen, found = 0;
    printf("\nEnter number of elements: ");
    scanf("%d", &n);
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);
    printf("\nDuplicate elements:\n");
    for (i = 0; i < n; i++)
    {
        seen = 0;
        for (j = 0; j < i; j++)
        {
            if (arr[j] == arr[i])
            {
                seen = 1;
                break;
            }
        }
        if (seen)
            continue;
        count = 1;
        for (j = i + 1; j < n; j++)
        {
            if (arr[j] == arr[i])
                count++;
        }
        if (count > 1)
        {
            printf("%d appears %d times\n", arr[i], count);
            found = 1;
        }
    }
    if (!found)
        printf("No duplicates found\n");
    return 0;
}
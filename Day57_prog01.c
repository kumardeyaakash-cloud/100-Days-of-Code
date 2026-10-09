/*
DAY 57 - Q107
File: Day57_prog01.c

Find the previous greater element for each element.
Print -1 if no greater element exists on the left.

Sample:
arr = [1,3,2,4]
Output: -1 -1 3 -1
*/

#include <stdio.h>

int main()
{
    int arr[100], n, i, j;
    int previous;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");

    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    for (i = 0; i < n; i++)
    {
        previous = -1;

        for (j = i - 1; j >= 0; j--)
        {
            if (arr[j] > arr[i])
            {
                previous = arr[j];
                break;
            }
        }

        printf("%d ", previous);
    }

    return 0;
}



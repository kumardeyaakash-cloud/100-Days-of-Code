/*
DAY 56 - Q106
File: Day56_prog01.c

Find the next greater element for each element.
Print -1 if no greater element exists on the right.

Sample:
arr = [1,3,2,4]
Output: 3 4 4 -1
*/

#include <stdio.h>

int main()
{
    int arr[100], n, i, j;
    int next;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");

    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    for (i = 0; i < n; i++)
    {
        next = -1;

        for (j = i + 1; j < n; j++)
        {
            if (arr[j] > arr[i])
            {
                next = arr[j];
                break;
            }
        }

        printf("%d ", next);
    }

    return 0;
}



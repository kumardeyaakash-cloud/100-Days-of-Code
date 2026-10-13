/*
DAY 61 - Q111
File: Day61_prog01.c

Find first negative integer in each subarray of size k.
Print 0 if no negative number exists.
*/

#include <stdio.h>

int main()
{
    int arr[100], n, k;
    int i, j, negative;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");

    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Enter k: ");
    scanf("%d", &k);

    for (i = 0; i <= n - k; i++)
    {
        negative = 0;

        for (j = i; j < i + k; j++)
        {
            if (arr[j] < 0)
            {
                negative = arr[j];
                break;
            }
        }

        printf("%d ", negative);
    }

    return 0;
}



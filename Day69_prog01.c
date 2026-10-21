/*
DAY 69 - Q119
File: Day69_prog01.c

Find repeated element in an array.
*/

#include <stdio.h>

int main()
{
    int nums[100], n, i, j;
    int repeated = -1;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");

    for (i = 0; i < n; i++)
    {
        scanf("%d", &nums[i]);
    }

    for (i = 0; i < n; i++)
    {
        for (j = i + 1; j < n; j++)
        {
            if (nums[i] == nums[j])
            {
                repeated = nums[i];
                break;
            }
        }

        if (repeated != -1)
        {
            break;
        }
    }

    printf("%d\n", repeated);

    return 0;
}



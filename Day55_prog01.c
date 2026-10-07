/*
DAY 55 - Q105
File: Day55_prog01.c

Find the majority element in an array.
The majority element appears more than n/2 times.
Print -1 if no majority element exists.

Sample:
nums = [3,2,3]
Output: 3
*/

#include <stdio.h>

int main()
{
    int nums[100], n, i, j;
    int count, majority = -1;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");

    for (i = 0; i < n; i++)
    {
        scanf("%d", &nums[i]);
    }

    for (i = 0; i < n; i++)
    {
        count = 0;

        for (j = 0; j < n; j++)
        {
            if (nums[i] == nums[j])
            {
                count++;
            }
        }

        if (count > n / 2)
        {
            majority = nums[i];
            break;
        }
    }

    printf("%d\n", majority);

    return 0;
}



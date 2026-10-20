/*
DAY 68 - Q118
File: Day68_prog01.c

Array contains numbers from 0 to n except one.
Find the missing number.
*/

#include <stdio.h>

int main()
{
    int nums[100], n, i;
    int expectedSum = 0;
    int actualSum = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");

    for (i = 0; i < n; i++)
    {
        scanf("%d", &nums[i]);
        actualSum = actualSum + nums[i];
    }

    for (i = 0; i <= n; i++)
    {
        expectedSum = expectedSum + i;
    }

    printf("%d\n", expectedSum - actualSum);

    return 0;
}



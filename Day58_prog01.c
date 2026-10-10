/*
DAY 58 - Q108
File: Day58_prog01.c

Find product of array except self.

Sample:
nums = [1,2,3,4]
Output: [24,12,8,6]
*/

#include <stdio.h>

int main()
{
    int nums[100], answer[100];
    int n, i, j, product;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");

    for (i = 0; i < n; i++)
    {
        scanf("%d", &nums[i]);
    }

    for (i = 0; i < n; i++)
    {
        product = 1;

        for (j = 0; j < n; j++)
        {
            if (i != j)
            {
                product = product * nums[j];
            }
        }

        answer[i] = product;
    }

    for (i = 0; i < n; i++)
    {
        printf("%d ", answer[i]);
    }

    return 0;
}



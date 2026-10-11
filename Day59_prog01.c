/*
DAY 59 - Q109
File: Day59_prog01.c

Find maximum sum of all subarrays of size k.

Sample:
arr = [100,200,300,400], k = 2
Output: 700
*/

#include <stdio.h>

int main()
{
    int arr[100], n, k;
    int i, j, sum, maxSum;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");

    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Enter k: ");
    scanf("%d", &k);

    maxSum = 0;

    for (i = 0; i < k; i++)
    {
        maxSum = maxSum + arr[i];
    }

    for (i = 0; i <= n - k; i++)
    {
        sum = 0;

        for (j = i; j < i + k; j++)
        {
            sum = sum + arr[j];
        }

        if (sum > maxSum)
        {
            maxSum = sum;
        }
    }

    printf("%d\n", maxSum);

    return 0;
}



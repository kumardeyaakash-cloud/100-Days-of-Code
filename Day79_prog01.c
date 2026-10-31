/*
DAY 79 - Q129
File: Day79_prog01.c

Read integers from numbers.txt and calculate
their sum and average.
*/

#include <stdio.h>

int main()
{
    FILE *fp;
    int num;
    int sum = 0;
    int count = 0;
    float average;

    fp = fopen("numbers.txt", "r");

    if (fp == NULL)
    {
        printf("Error opening file.\n");
        return 1;
    }

    while (fscanf(fp, "%d", &num) != EOF)
    {
        sum = sum + num;
        count++;
    }

    fclose(fp);

    if (count > 0)
    {
        average = (float)sum / count;
    }
    else
    {
        average = 0;
    }

    printf("Sum = %d\n", sum);
    printf("Average = %.2f\n", average);

    return 0;
}



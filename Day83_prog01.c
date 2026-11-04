/*
DAY 83 - Q133
File: Day83_prog01.c

Create enum for months and print the number
of days in the selected month.
*/

#include <stdio.h>

int main()
{
    enum Month
    {
        JAN = 1,
        FEB,
        MAR,
        APR,
        MAY,
        JUN,
        JUL,
        AUG,
        SEP,
        OCT,
        NOV,
        DEC
    };

    int month;

    printf("Enter month number (1-12): ");
    scanf("%d", &month);

    if (month == FEB)
    {
        printf("28 or 29 days\n");
    }
    else if (month == APR || month == JUN ||
             month == SEP || month == NOV)
    {
        printf("30 days\n");
    }
    else if (month >= JAN && month <= DEC)
    {
        printf("31 days\n");
    }
    else
    {
        printf("Invalid month\n");
    }

    return 0;
}



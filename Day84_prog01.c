/*
DAY 84 - Q134
File: Day84_prog01.c

Define enum SUCCESS, FAILURE and TIMEOUT
and display appropriate messages.
*/

#include <stdio.h>

int main()
{
    enum Status
    {
        SUCCESS,
        FAILURE,
        TIMEOUT
    };

    int status;

    printf("Enter 0 for SUCCESS, 1 for FAILURE, 2 for TIMEOUT: ");
    scanf("%d", &status);

    if (status == SUCCESS)
    {
        printf("Operation successful\n");
    }
    else if (status == FAILURE)
    {
        printf("Operation failed\n");
    }
    else if (status == TIMEOUT)
    {
        printf("Operation timed out\n");
    }
    else
    {
        printf("Invalid status\n");
    }

    return 0;
}



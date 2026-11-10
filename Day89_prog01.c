/*
DAY 89 - Q139
File: Day89_prog01.c

Show that enums store integer values.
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

    printf("SUCCESS=%d, FAILURE=%d, TIMEOUT=%d\n",
           SUCCESS, FAILURE, TIMEOUT);

    return 0;
}



/*
DAY 85 - Q135
File: Day85_prog01.c

Assign explicit enum values starting from 10
and print them.
*/

#include <stdio.h>

int main()
{
    enum Values
    {
        A = 10,
        B,
        C
    };

    printf("A=%d\n", A);
    printf("B=%d\n", B);
    printf("C=%d\n", C);

    return 0;
}



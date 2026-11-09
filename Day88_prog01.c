/*
DAY 88 - Q138
File: Day88_prog01.c

Print enum names and their integer values using a loop.
*/

#include <stdio.h>

int main()
{
    enum Color
    {
        RED,
        YELLOW,
        GREEN
    };

    char names[3][10] = {"RED", "YELLOW", "GREEN"};
    int i;

    for (i = RED; i <= GREEN; i++)
    {
        printf("%s=%d\n", names[i], i);
    }

    return 0;
}



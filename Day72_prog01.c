/*
DAY 72 - Q122
File: Day72_prog01.c

Open info.txt and read its contents using fgets().
*/

#include <stdio.h>

int main()
{
    FILE *fp;
    char line[100];

    fp = fopen("info.txt", "r");

    if (fp == NULL)
    {
        printf("Error opening file.\n");
        return 1;
    }

    while (fgets(line, 100, fp) != NULL)
    {
        printf("%s", line);
    }

    fclose(fp);

    return 0;
}



/*
DAY 76 - Q126
File: Day76_prog01.c

Ask for filename, check whether file exists
and display its contents.
*/

#include <stdio.h>

int main()
{
    FILE *fp;
    char filename[50];
    char line[100];

    printf("Enter filename: ");
    scanf("%s", filename);

    fp = fopen(filename, "r");

    if (fp == NULL)
    {
        printf("Error: File does not exist!\n");
        return 1;
    }

    printf("File opened successfully.\n");

    while (fgets(line, 100, fp) != NULL)
    {
        printf("%s", line);
    }

    fclose(fp);

    return 0;
}



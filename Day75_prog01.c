/*
DAY 75 - Q125
File: Day75_prog01.c

Open a file in append mode and add new text
without overwriting existing content.
*/

#include <stdio.h>

int main()
{
    FILE *fp;
    char text[200];

    fp = fopen("data.txt", "a");

    if (fp == NULL)
    {
        printf("Error opening file.\n");
        return 1;
    }

    printf("Enter text to append: ");
    scanf(" %[^\n]", text);

    fprintf(fp, "\n%s", text);

    fclose(fp);

    printf("File updated successfully with appended text.\n");

    return 0;
}



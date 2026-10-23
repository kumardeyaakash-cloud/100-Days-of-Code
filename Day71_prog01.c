/*
DAY 71 - Q121
File: Day71_prog01.c

Create info.txt and store user's name and age.
*/

#include <stdio.h>

int main()
{
    FILE *fp;
    char name[50];
    int age;

    printf("Enter name: ");
    scanf(" %[^\n]", name);

    printf("Enter age: ");
    scanf("%d", &age);

    fp = fopen("info.txt", "w");

    if (fp == NULL)
    {
        printf("Error opening file.\n");
        return 1;
    }

    fprintf(fp, "Name: %s\n", name);
    fprintf(fp, "Age: %d\n", age);

    fclose(fp);

    printf("File created successfully! Data written to info.txt\n");

    return 0;
}



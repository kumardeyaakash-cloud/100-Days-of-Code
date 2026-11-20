/*
DAY 99 - Q149
File: Day99_prog01.c

Use malloc() to dynamically allocate memory
for a structure and print its details.
*/

#include <stdio.h>
#include <stdlib.h>

struct Student
{
    char name[50];
    int roll;
    int marks;
};

int main()
{
    struct Student *s;

    s = (struct Student *)malloc(sizeof(struct Student));

    if (s == NULL)
    {
        printf("Memory allocation failed.\n");
        return 1;
    }

    printf("Enter name: ");
    scanf("%s", s->name);

    printf("Enter roll: ");
    scanf("%d", &s->roll);

    printf("Enter marks: ");
    scanf("%d", &s->marks);

    printf("Name: %s | Roll: %d | Marks: %d\n",
           s->name,
           s->roll,
           s->marks);

    free(s);

    return 0;
}



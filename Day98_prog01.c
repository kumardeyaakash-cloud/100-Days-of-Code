/*
DAY 98 - Q148
File: Day98_prog01.c

Take two structures as input and check
whether they are identical.
*/

#include <stdio.h>
#include <string.h>

struct Student
{
    char name[50];
    int roll;
    int marks;
};

int main()
{
    struct Student s1, s2;

    printf("Enter first student's name, roll and marks: ");

    scanf("%s %d %d",
          s1.name,
          &s1.roll,
          &s1.marks);

    printf("Enter second student's name, roll and marks: ");

    scanf("%s %d %d",
          s2.name,
          &s2.roll,
          &s2.marks);

    if (strcmp(s1.name, s2.name) == 0 &&
        s1.roll == s2.roll &&
        s1.marks == s2.marks)
    {
        printf("Same\n");
    }
    else
    {
        printf("Not Same\n");
    }

    return 0;
}



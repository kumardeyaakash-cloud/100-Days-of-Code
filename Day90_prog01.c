/*
DAY 90 - Q140
File: Day90_prog01.c

Define a structure containing enum Gender
and print the person's gender.
*/

#include <stdio.h>

enum Gender
{
    MALE,
    FEMALE
};

struct Person
{
    enum Gender gender;
};

int main()
{
    struct Person p;
    int choice;

    printf("Enter 0 for MALE or 1 for FEMALE: ");
    scanf("%d", &choice);

    p.gender = choice;

    if (p.gender == MALE)
    {
        printf("Male\n");
    }
    else if (p.gender == FEMALE)
    {
        printf("Female\n");
    }
    else
    {
        printf("Invalid gender\n");
    }

    return 0;
}



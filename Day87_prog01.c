/*
DAY 87 - Q137
File: Day87_prog01.c

Create enum for user roles:
ADMIN, USER and GUEST.
*/

#include <stdio.h>

int main()
{
    enum Role
    {
        ADMIN,
        USER,
        GUEST
    };

    int role;

    printf("Enter 0 for ADMIN, 1 for USER, 2 for GUEST: ");
    scanf("%d", &role);

    if (role == ADMIN)
    {
        printf("Welcome Admin!\n");
    }
    else if (role == USER)
    {
        printf("Welcome User!\n");
    }
    else if (role == GUEST)
    {
        printf("Welcome Guest!\n");
    }
    else
    {
        printf("Invalid role\n");
    }

    return 0;
}



/*
DAY 82 - Q132
File: Day82_prog01.c

Define enum for traffic lights:
RED -> Stop
YELLOW -> Wait
GREEN -> Go
*/

#include <stdio.h>

int main()
{
    enum TrafficLight
    {
        RED,
        YELLOW,
        GREEN
    };

    int choice;

    printf("Enter 0 for RED, 1 for YELLOW, 2 for GREEN: ");
    scanf("%d", &choice);

    if (choice == RED)
    {
        printf("Stop\n");
    }
    else if (choice == YELLOW)
    {
        printf("Wait\n");
    }
    else if (choice == GREEN)
    {
        printf("Go\n");
    }
    else
    {
        printf("Invalid choice\n");
    }

    return 0;
}



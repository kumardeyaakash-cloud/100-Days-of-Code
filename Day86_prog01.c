/*
DAY 86 - Q136
File: Day86_prog01.c

Use enum to represent menu choices:
ADD, SUBTRACT and MULTIPLY.
Perform operation using switch.
*/

#include <stdio.h>

int main()
{
    enum Menu
    {
        ADD = 1,
        SUBTRACT,
        MULTIPLY
    };

    int choice;
    int a, b;

    printf("1. ADD\n");
    printf("2. SUBTRACT\n");
    printf("3. MULTIPLY\n");

    printf("Enter choice: ");
    scanf("%d", &choice);

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    switch (choice)
    {
        case ADD:
            printf("%d\n", a + b);
            break;

        case SUBTRACT:
            printf("%d\n", a - b);
            break;

        case MULTIPLY:
            printf("%d\n", a * b);
            break;

        default:
            printf("Invalid choice\n");
    }

    return 0;
}



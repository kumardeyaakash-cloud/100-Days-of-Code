/*
DAY 100 - Q150
File: Day100_prog01.c

Use pointer to structure to modify and display
data using the -> operator.
*/

#include <stdio.h>

struct Student
{
    char name[50];
    int roll;
    int marks;
};

int main()
{
    struct Student s;
    struct Student *ptr;

    ptr = &s;

    printf("Enter name: ");
    scanf("%s", ptr->name);

    printf("Enter roll: ");
    scanf("%d", &ptr->roll);

    printf("Enter marks: ");
    scanf("%d", &ptr->marks);

    printf("Modified Data: Name: %s | Roll: %d | Marks: %d\n",
           ptr->name,
           ptr->roll,
           ptr->marks);

    return 0;
}

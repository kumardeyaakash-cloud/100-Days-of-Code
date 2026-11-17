/*
DAY 96 - Q146
File: Day96_prog01.c

Create Employee structure with nested Date structure
for joining date.
*/

#include <stdio.h>

struct Date
{
    int day;
    int month;
    int year;
};

struct Employee
{
    char name[50];
    int id;
    struct Date joining;
};

int main()
{
    struct Employee e;

    printf("Enter employee name: ");
    scanf("%s", e.name);

    printf("Enter ID: ");
    scanf("%d", &e.id);

    printf("Enter joining date (DD MM YYYY): ");

    scanf("%d %d %d",
          &e.joining.day,
          &e.joining.month,
          &e.joining.year);

    printf("Name: %s | ID: %d | Joining Date: %02d/%02d/%04d\n",
           e.name,
           e.id,
           e.joining.day,
           e.joining.month,
           e.joining.year);

    return 0;
}



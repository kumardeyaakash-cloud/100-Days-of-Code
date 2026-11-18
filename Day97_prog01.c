/*
DAY 97 - Q147
File: Day97_prog01.c

Store employee data in binary file using fwrite()
and read it using fread().
*/

#include <stdio.h>

struct Employee
{
    char name[50];
    int id;
    float salary;
};

int main()
{
    struct Employee e;
    FILE *fp;

    printf("Enter employee name: ");
    scanf("%s", e.name);

    printf("Enter employee ID: ");
    scanf("%d", &e.id);

    printf("Enter salary: ");
    scanf("%f", &e.salary);

    fp = fopen("employee.dat", "wb");

    if (fp == NULL)
    {
        printf("Error opening file.\n");
        return 1;
    }

    fwrite(&e, sizeof(e), 1, fp);

    fclose(fp);

    fp = fopen("employee.dat", "rb");

    if (fp == NULL)
    {
        printf("Error opening file.\n");
        return 1;
    }

    fread(&e, sizeof(e), 1, fp);

    fclose(fp);

    printf("Name: %s\n", e.name);
    printf("ID: %d\n", e.id);
    printf("Salary: %.2f\n", e.salary);

    return 0;
}



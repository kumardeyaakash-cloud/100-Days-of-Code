/*
DAY 77 - Q127
File: Day77_prog01.c

Read input.txt, convert lowercase letters to uppercase
and write them to output.txt.
*/

#include <stdio.h>

int main()
{
    FILE *input, *output;
    char ch;

    input = fopen("input.txt", "r");
    output = fopen("output.txt", "w");

    if (input == NULL || output == NULL)
    {
        printf("Error opening file.\n");
        return 1;
    }

    while ((ch = fgetc(input)) != EOF)
    {
        if (ch >= 'a' && ch <= 'z')
        {
            ch = ch - 32;
        }

        fputc(ch, output);
    }

    fclose(input);
    fclose(output);

    printf("Data converted and written to output.txt\n");

    return 0;
}



/*
 * Lab 13 - Q7 (Study): Remove Spaces
 * Topic: fgets, modifying a string in place
 *
 * Read a line with spaces, remove all the spaces and print the result.
 *
 * Example: "medeniyet universitesi bilgisayar" -> medeniyetuniversitesibilgisayar
 *
 * Reading a line with spaces:
 *     fgets(str, 100, stdin);            // keeps the '\n' at the end
 *     str[strcspn(str, "\n")] = '\0';    // removes that '\n'
 */

#include <stdio.h>
#include <string.h>

void removeSpaces(char str[]);

int main(void)
{
    char buffer[100];

    printf("Enter a sentence: ");
    fgets(buffer, sizeof(buffer), stdin);
    buffer[strcspn(buffer, "\n")] = '\0';

    removeSpaces(buffer);
    printf("New buffer: %s\n", buffer);

    return 0;
}

void removeSpaces(char str[])
{
    int i = 0, j = 0;
    while (str[i] != '\0')
    {
        if (str[i] == ' ')
            ++j;
        else
            ++i; ++j;

        str[i] = str[j];
    }
}

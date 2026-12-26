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
    return 0;
}

void removeSpaces(char str[])
{
}

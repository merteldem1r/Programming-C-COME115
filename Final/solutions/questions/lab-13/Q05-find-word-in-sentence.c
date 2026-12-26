/*
 * Lab 13 - Q5: Find a Word in a Sentence
 * Topic: fgets, strstr from <string.h>
 *
 * Read a sentence (with spaces) and a word, then print the position
 * (counting from 1) where the word starts, or that it was not found.
 *
 * Example: "medeniyet universitesi bilgisayar muh bolumu", bilgisayar
 *          -> "bilgisayar" starts at character 24
 *
 * Reading a line with spaces, and searching in a string:
 *     fgets(str, 100, stdin);            // keeps the '\n' at the end
 *     str[strcspn(str, "\n")] = '\0';    // removes that '\n'
 *     char *p = strstr("hello world", "wor");   // p - str -> index 6, NULL if not found
 */

#include <stdio.h>
#include <string.h>

int findWordPosition(char sentence[], char word[]);

int main(void)
{
    return 0;
}

int findWordPosition(char sentence[], char word[])
{
}

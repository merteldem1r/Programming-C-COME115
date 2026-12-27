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
    char buffer[100];
    char word[30];

    printf("Enter a sentence: ");
    fgets(buffer, sizeof(buffer), stdin);
    buffer[strcspn(buffer, "\n")] = '\0';

    printf("Enter a word: ");
    fgets(word, sizeof(word), stdin);
    word[strcspn(word, "\n")] = '\0';

    const int position = findWordPosition(buffer, word);
    if (position == -1)
    {
        printf("\"%s\" was not found in the sentence\n", word);
    }
    else
    {
        printf("\"%s\" starts at character %d\n", word, position);
    }

    return 0;
}

int findWordPosition(char sentence[], char word[])
{
    char *p = strstr(sentence, word);
    if (p == NULL)
    {
        return -1;
    }

    return p - sentence + 1; // 1-based position
}

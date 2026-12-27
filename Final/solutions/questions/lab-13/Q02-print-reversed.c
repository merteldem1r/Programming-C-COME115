/*
 * Lab 13 - Q2: Print a String Reversed
 * Topic: string length with '\0', looping backwards
 *
 * Read a word, find its length without strlen(), then print it backwards.
 *
 * Example: hello -> olleh
 */

#include <stdio.h>

int findLength(char word[]);
void printReversed(char word[], int length);

int main(void)
{
    char word[30];
    printf("Enter a word: ");
    scanf("%29s", word);

    const int wordLen = findLength(word);
    printReversed(word, wordLen);

    return 0;
}

int findLength(char word[])
{
    int i = 0;
    while (word[i] != '\0')
    {
        ++i;
    }
    return i;
}

void printReversed(char word[], int length)
{
    int i = length - 1;
    printf("Reversed: ");
    while (i >= 0)
    {
        printf("%c", word[i]);
        --i;
    }
    printf("\n");
}

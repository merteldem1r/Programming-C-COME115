/*
 * Lab 13 - Q1: Convert to Uppercase Without toupper
 * Topic: strings as char arrays, ASCII arithmetic
 *
 * Read a word and convert it to uppercase without toupper()/tolower().
 *
 * Example: hello -> HELLO
 *
 * Letters are ASCII codes, so you can do arithmetic on them:
 *     'a' - 'A'   // 32
 */

#include <stdio.h>

void convertToUpper(char word[]);

int main(void)
{
    char word[30];
    printf("Enter a word: ");
    scanf("%29s", word);

    printf("Before %s\n", word);
    convertToUpper(word);
    printf("After %s\n", word);

    return 0;
}

void convertToUpper(char word[])
{
    int i = 0;
    while (word[i] != '\0')
    {
        if (word[i] >= 'a' && word[i] <= 'z')
        {
            word[i] += 'A' - 'a';
        }
        ++i;
    }
}

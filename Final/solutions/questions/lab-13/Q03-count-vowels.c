/*
 * Lab 13 - Q3: Count Vowels
 * Topic: looping over a string
 *
 * Read a word and count its vowels (a, e, i, o, u).
 *
 * Example: programming -> Vowels: 3
 */

#include <stdio.h>
#include <string.h>
#include <ctype.h>

int countVowels(const char word[]);

int main(void)
{
    char str[100];
    printf("Enter a text: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';

    printf("Vowel count in \"%s\": %d\n", str, countVowels(str));

    return 0;
}

int countVowels(const char word[])
{
    int res = 0;
    for (int i = 0; word[i] != '\0'; ++i)
    {
        const char c = tolower(word[i]);
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u')
        {
            ++res;
        }
    }
    return res;
}

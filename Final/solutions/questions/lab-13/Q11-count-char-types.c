/*
 * Lab 13 - Q11 (Study): Count Letters, Digits and Special Characters
 * Topic: isalpha / isdigit / isspace, results through pointers
 *
 * Read a text and count its letters, digits and special characters
 * (anything else, not counting spaces).
 *
 * Example: "Lab 13 is fun!" -> Letters: 8, Digits: 2, Special: 1
 *
 *     isalpha('a')  isdigit('7')  isspace(' ')   // all non-zero (true)
 */

#include <stdio.h>
#include <string.h>
#include <ctype.h>

void countCharTypes(const char str[], int *letters, int *digits, int *specials);

int main(void)
{
    char str[100];
    int letters, digits, specials;

    printf("Enter a text: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';

    countCharTypes(str, &letters, &digits, &specials);

    printf("Letters: %d\n", letters);
    printf("Digits: %d\n", digits);
    printf("Special: %d\n", specials);

    return 0;
}

void countCharTypes(const char str[], int *letters, int *digits, int *specials)
{
    *letters = 0;
    *digits = 0;
    *specials = 0;

    for (int i = 0; str[i] != '\0'; ++i)
    {
        if (isalpha(str[i]))
        {
            ++*letters;
        }
        else if (isdigit(str[i]))
        {
            ++*digits;
        }
        else if (!isspace(str[i]))
        {
            ++*specials;
        }
    }
}

/*
 * Lab 13 - Q8 (Study): Uppercase vs Lowercase Count
 * Topic: isupper / islower from <ctype.h>
 *
 * Write a function that returns 0 if the string has as many uppercase as
 * lowercase letters, 1 if uppercase letters are more, -1 otherwise.
 *
 * Example: HeLLo -> 1, Hello -> -1, AbCd -> 0
 *
 *     isupper('A')   // non-zero (true)
 *     islower('A')   // 0 (false)
 */

#include <stdio.h>
#include <string.h>
#include <ctype.h>

int compareCaseCount(const char str[]);

int main(void)
{
    char str[100];
    printf("Enter a text: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';

    const int result = compareCaseCount(str);
    printf("Result: %d", result);

    if (result == 0)
    {
        printf(" (equal number of uppercase and lowercase letters)\n");
    }
    else if (result == 1)
    {
        printf(" (more uppercase letters)\n");
    }
    else
    {
        printf(" (more lowercase letters)\n");
    }

    return 0;
}

int compareCaseCount(const char str[])
{
    int upper = 0, lower = 0;

    for (int i = 0; str[i] != '\0'; ++i)
    {
        if (isupper(str[i]))
        {
            ++upper;
        }
        else if (islower(str[i]))
        {
            ++lower;
        }
    }

    if (upper == lower)
    {
        return 0;
    }
    return upper > lower ? 1 : -1;
}

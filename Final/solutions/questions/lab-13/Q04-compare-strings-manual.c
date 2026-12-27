/*
 * Lab 13 - Q4: Compare Two Strings Without strcmp
 * Topic: comparing strings character by character
 *
 * Read two words and print whether they are equal, without strcmp().
 * The function returns 1 if equal, 0 if not.
 *
 * Example: apple apple -> Equal, apple apply -> Not equal
 */

#include <stdio.h>

int areStringsEqual(const char s1[], const char s2[]);

int main(void)
{
    const char *s1 = "mert";
    const char *s2 = "Mert";

    printf("Are they same: %d\n", areStringsEqual(s1, s2));
    return 0;
}

int areStringsEqual(const char s1[], const char s2[])
{
    int i = 0;

    while (s1[i] != '\0' && s2[i] != '\0')
    {
        if (s1[i] != s2[i])
        {
            return 0;
        }
        ++i;
    }

    if (s1[i] != '\0' || s2[i] != '\0')
    {
        return 0;
    }

    return 1;
}

/*
 * Lab 13 - Q10 (Study): Swap Upper and Lower Case
 * Topic: character functions from <ctype.h>
 *
 * Read a text and turn uppercase letters into lowercase and lowercase
 * letters into uppercase.
 *
 * Example: Hello World -> hELLO wORLD
 *
 *     toupper('a')   // 'A'
 *     tolower('A')   // 'a'
 */

#include <stdio.h>
#include <string.h>
#include <ctype.h>

void swapCase(char str[]);

int main(void)
{
    char str[100];
    printf("Enter a text: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';

    swapCase(str);
    printf("Swapped: %s\n", str);

    return 0;
}

void swapCase(char str[])
{
    for (int i = 0; str[i] != '\0'; ++i)
    {
        if (isupper(str[i]))
        {
            str[i] = tolower(str[i]);
        }
        else if (islower(str[i]))
        {
            str[i] = toupper(str[i]);
        }
    }
}

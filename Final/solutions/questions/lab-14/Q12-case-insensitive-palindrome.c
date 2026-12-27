/*
 * Lab 14 - Q12 (Extra): Case-Insensitive Palindrome
 * Topic: strlen / tolower
 *
 * Read a word and check whether it reads the same forwards and backwards,
 * ignoring upper/lower case. Use strlen() and tolower().
 *
 * Example: Kayak -> palindrome, Hello -> not a palindrome
 */

#include <stdio.h>
#include <string.h>
#include <ctype.h>

int isPalindrome(const char word[]);

int main(void)
{
    char word[50];

    printf("Word: ");
    scanf("%49s", word);

    if (isPalindrome(word))
    {
        printf("\"%s\" is a palindrome\n", word);
    }
    else
    {
        printf("\"%s\" is not a palindrome\n", word);
    }

    return 0;
}

int isPalindrome(const char word[])
{
    int l = 0;
    int r = strlen(word) - 1;

    while (l < r)
    {
        if (tolower(word[l]) != tolower(word[r]))
        {
            return 0;
        }
        ++l;
        --r;
    }

    return 1;
}

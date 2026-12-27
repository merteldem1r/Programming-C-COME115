/*
 * Lab 14 - Q7 (Extra): Character Checks
 * Topic: <ctype.h> character functions
 *
 * Read one character and print whether it is a letter, a digit, uppercase,
 * lowercase, and print its uppercase version.
 *
 * Example: g -> letter: yes, digit: no, upper: no, lower: yes, uppercase: G
 *
 *     scanf(" %c", &ch);   // the space skips leftover whitespace
 */

#include <stdio.h>
#include <ctype.h>

const char *yesNo(int condition);

int main(void)
{
    char ch;

    printf("Enter a character: ");
    scanf(" %c", &ch);

    printf("Letter: %s\n", yesNo(isalpha(ch)));
    printf("Digit: %s\n", yesNo(isdigit(ch)));
    printf("Uppercase: %s\n", yesNo(isupper(ch)));
    printf("Lowercase: %s\n", yesNo(islower(ch)));
    printf("Uppercase version: %c\n", toupper(ch));

    return 0;
}

// ctype functions return "non-zero" for true, not exactly 1
const char *yesNo(int condition)
{
    return condition ? "yes" : "no";
}

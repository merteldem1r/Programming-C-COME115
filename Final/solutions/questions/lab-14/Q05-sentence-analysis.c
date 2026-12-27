/*
 * Lab 14 - Q5: Sentence Analysis
 * Topic: <string.h> and <ctype.h> together
 *
 * Read a sentence. Print its length, the number of uppercase letters,
 * lowercase letters and digits, then convert it to uppercase and print it.
 *
 * Example: "Lab 14 is Fun" -> Length: 13, Upper: 2, Lower: 6, Digits: 2,
 *          LAB 14 IS FUN
 */

#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(void)
{
    char sentence[200];
    int upper = 0, lower = 0, digits = 0;

    printf("Enter a sentence: ");
    fgets(sentence, sizeof(sentence), stdin);
    sentence[strcspn(sentence, "\n")] = '\0'; // remove '\n' before strlen

    printf("Length: %zu\n", strlen(sentence));

    for (int i = 0; sentence[i] != '\0'; ++i)
    {
        if (isupper(sentence[i]))
        {
            ++upper;
        }
        else if (islower(sentence[i]))
        {
            ++lower;
        }
        else if (isdigit(sentence[i]))
        {
            ++digits;
        }

        sentence[i] = toupper(sentence[i]);
    }

    printf("Uppercase letters: %d\n", upper);
    printf("Lowercase letters: %d\n", lower);
    printf("Digits: %d\n", digits);
    printf("Uppercase sentence: %s\n", sentence);

    return 0;
}

/*
 * Lab 14 - Q11 (Extra): Password Validation
 * Topic: <string.h> and <ctype.h> together
 *
 * Read a password and check that it has at least 8 characters, at least
 * one uppercase letter, one lowercase letter, one digit and one special
 * character. Print whether it is valid.
 *
 * Example: Bilgi123! -> Password is valid, bilgi123 -> Password is not valid
 */

#include <stdio.h>
#include <string.h>
#include <ctype.h>

int isValidPassword(const char password[]);

int main(void)
{
    char password[100];

    printf("Password: ");
    fgets(password, sizeof(password), stdin);
    password[strcspn(password, "\n")] = '\0';

    if (isValidPassword(password))
    {
        printf("Password is valid\n");
    }
    else
    {
        printf("Password is not valid\n");
    }

    return 0;
}

int isValidPassword(const char password[])
{
    int hasUpper = 0, hasLower = 0, hasDigit = 0, hasSpecial = 0;

    if (strlen(password) < 8)
    {
        return 0;
    }

    for (int i = 0; password[i] != '\0'; ++i)
    {
        if (isupper(password[i]))
        {
            hasUpper = 1;
        }
        else if (islower(password[i]))
        {
            hasLower = 1;
        }
        else if (isdigit(password[i]))
        {
            hasDigit = 1;
        }
        else if (!isspace(password[i]))
        {
            hasSpecial = 1; // not a letter, digit or space
        }
    }

    return hasUpper && hasLower && hasDigit && hasSpecial;
}

/*
 * Lab 14 - Q6 (Extra): Full Name with strcpy and strcat
 * Topic: strlen / strcpy / strcat from <string.h>
 *
 * Read a first name and a last name. Print the length of the first name,
 * copy it into another array, append a space and the last name, then print
 * the full name.
 *
 * Example: Mert Eldemir -> First name length: 4, Full name: Mert Eldemir
 *
 *     strcpy(dest, "ab");    // dest = "ab"
 *     strcat(dest, "cd");    // dest = "abcd" (dest must be big enough)
 */

#include <stdio.h>
#include <string.h>

int main(void)
{
    char firstName[30];
    char lastName[30];
    char fullName[61]; // 29 + 1 space + 29 + '\0'

    printf("Enter your first name: ");
    scanf("%29s", firstName);
    printf("Enter your last name: ");
    scanf("%29s", lastName);

    printf("First name length: %zu\n", strlen(firstName));

    strcpy(fullName, firstName); // start with a valid string
    strcat(fullName, " ");
    strcat(fullName, lastName);

    printf("Full name: %s\n", fullName);

    return 0;
}

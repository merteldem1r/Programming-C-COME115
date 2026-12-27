/*
 * Lab 13 - Q6 (Study): Repeating Name
 * Topic: nested loops over a string
 *
 * Read a name and print every prefix of it one after another.
 *
 * Example: Madrid -> MMaMadMadrMadriMadrid
 */

#include <stdio.h>

void printRepeating(const char name[]);

int main(void)
{
    char name[30];
    printf("Enter a name: ");
    scanf("%29s", name);

    printf("Repeated name: ");
    printRepeating(name);

    return 0;
}

void printRepeating(const char name[])
{
    for (int i = 0; name[i] != '\0'; ++i) {
        for (int j = 0; j <= i; ++j) {
            printf("%c", name[j]);
        }
    }
    printf("\n");
}

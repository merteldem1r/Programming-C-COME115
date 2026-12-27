/*
 * Lab 13 - Q9 (Study): Reverse a String and Compare
 * Topic: strlen, strncpy, strcmp from <string.h>
 *
 * Read a string, build its reverse in a second array, then compare the
 * string and its reverse alphabetically and print which comes first.
 *
 * Example: abc -> reverse: cba, "abc" comes before "cba"
 *
 *     strlen("abc")         // 3
 *     strncpy(dest, src, n) // copies n chars (does not add '\0' by itself)
 *     strcmp("abc", "cba")  // < 0 (first is smaller), 0 if equal, > 0 otherwise
 *
 * The PDF says gets(), but it is removed from modern C; use fgets() instead.
 */

#include <stdio.h>
#include <string.h>

void reverseString(const char src[], char dest[]);

int main(void)
{
    char str[100];
    char reversed[100];

    printf("Enter a text: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';

    reverseString(str, reversed);
    printf("Reversed: %s\n", reversed);

    const int cmp = strcmp(str, reversed);
    if (cmp == 0)
    {
        printf("\"%s\" and its reverse are the same (palindrome)\n", str);
    }
    else if (cmp < 0)
    {
        printf("\"%s\" comes before \"%s\" alphabetically\n", str, reversed);
    }
    else
    {
        printf("\"%s\" comes before \"%s\" alphabetically\n", reversed, str);
    }

    return 0;
}

void reverseString(const char src[], char dest[])
{
    const int len = strlen(src);

    // copy src into dest, then reverse dest in place
    strncpy(dest, src, len);
    dest[len] = '\0'; // strncpy does not add '\0' here

    for (int l = 0, r = len - 1; l < r; ++l, --r)
    {
        const char temp = dest[l];
        dest[l] = dest[r];
        dest[r] = temp;
    }
}

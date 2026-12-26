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

void reverseString(char src[], char dest[]);

int main(void)
{
    return 0;
}

void reverseString(char src[], char dest[])
{
}

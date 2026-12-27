/*
 * Lab 15 - Q11 (15.2 Q6, Study): Read Orders from the File
 * Topic: fscanf with %[^;], reading until the end of the file
 *
 * Read every order in orders.txt (from Q10) and print them on the screen.
 *
 * Example: Name: Mert Eldemir, Price: 249.90, Address: Istanbul Uskudar, ...
 *
 * %[^;] reads everything up to (not including) a ';', spaces included:
 *     fscanf(fp, " %49[^;];%f;%99[^;];%99[^\n]", name, &price, address, details)
 *     // returns 4 when all four fields were read
 */

#include <stdio.h>

int main(void)
{
    return 0;
}

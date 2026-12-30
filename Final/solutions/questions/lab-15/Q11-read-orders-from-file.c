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

struct Order
{
    char name[50];
    float price;
    char address[100];
    char details[100];
};

int main(void)
{
    FILE *fp = fopen("orders.txt", "r");
    if (fp == NULL)
    {
        printf("Could not open orders.txt (run Q10 first)\n");
        return 1;
    }

    struct Order o;
    int count = 0;

    // the leading space skips the '\n' left from the previous line
    while (fscanf(fp, " %49[^;];%f;%99[^;];%99[^\n]", o.name, &o.price, o.address, o.details) == 4)
    {
        ++count;
        printf("Order %d\n", count);
        printf("  Name: %s\n", o.name);
        printf("  Price: %.2f\n", o.price);
        printf("  Address: %s\n", o.address);
        printf("  Details: %s\n", o.details);
    }

    fclose(fp);

    if (count == 0)
    {
        printf("No orders found\n");
    }

    return 0;
}

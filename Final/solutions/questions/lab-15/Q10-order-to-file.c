/*
 * Lab 15 - Q10 (15.2 Q5, Study): Save an Order to a File
 * Topic: struct + fprintf, text with spaces
 *
 * Define a struct Order with customer name, price, address and order
 * details. Read one order and append it to orders.txt.
 *
 * Example line in orders.txt: Mert Eldemir;249.90;Istanbul Uskudar;2 pizzas
 *
 * Address and details contain spaces, so separate the fields with ';'
 * (Q11 reads them back). Mode "a" appends instead of overwriting:
 *     FILE *fp = fopen("orders.txt", "a");
 */

#include <stdio.h>
#include <string.h>

struct Order
{
    char name[50];
    float price;
    char address[100];
    char details[100];
};

void readLine(const char prompt[], char str[], int size);

int main(void)
{
    struct Order order;

    readLine("Customer name: ", order.name, sizeof(order.name));
    readLine("Address: ", order.address, sizeof(order.address));
    readLine("Order details: ", order.details, sizeof(order.details));

    printf("Price: ");
    scanf("%f", &order.price);

    FILE *fp = fopen("orders.txt", "a"); // append: keep the earlier orders
    if (fp == NULL)
    {
        printf("Could not open orders.txt\n");
        return 1;
    }

    // ';' separates the fields because they can contain spaces
    fprintf(fp, "%s;%.2f;%s;%s\n", order.name, order.price, order.address, order.details);
    fclose(fp);

    printf("Order saved to orders.txt\n");

    return 0;
}

void readLine(const char prompt[], char str[], int size)
{
    printf("%s", prompt);
    fgets(str, size, stdin);
    str[strcspn(str, "\n")] = '\0';
}

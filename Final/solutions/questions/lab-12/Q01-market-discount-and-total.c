/*
 * Lab 12 - Q1: Market Shopping
 * Topic: sending one array element vs the whole array to a function
 *
 * Read the prices of 5 products into an array. Send the 3rd price to
 * calculateDiscount() (returns it with 10% off) and the whole array to
 * calculateTotal() (returns the sum). Print the prices, discount and total.
 *
 * Example: 120 85 200 150 75 -> Discounted 3rd price: 180.00 TL, Total: 630.00 TL
 */

#include <stdio.h>

#define SIZE 5

float calculateDiscount(float price);
float calculateTotal(float prices[]);

int main(void)
{
    float prices[SIZE];

    for (int i = 0; i < SIZE; ++i)
    {
        float price = 0;
        printf("Enter the price %d: ", i + 1);
        scanf("%f", &price);
        prices[i] = price;
    }

    printf("\nPrices: ");
    for (int i = 0; i < SIZE; ++i)
    {
        printf("%.2f ", prices[i]);
    }
    printf("\n");

    printf("Total of prices: %.2f\n", calculateTotal(prices));
    printf("3rd discount price: %.2f\n", calculateDiscount(prices[2]));

    return 0;
}

float calculateDiscount(float price)
{
    return price * 0.9;
}

float calculateTotal(float prices[])
{
    float total = 0;
    for (int i = 0; i < SIZE; ++i)
    {
        total += prices[i];
    }

    return total;
}

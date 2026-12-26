/*
 * Lab 12 - Q5: Double the Even Elements
 * Topic: arrays and pointers, the * (dereference) operator
 *
 * Write a function that takes the array as a pointer and doubles only the
 * even elements using the * operator (not []). Print before and after.
 *
 * Example: 1 2 3 4 5 6 -> 1 4 3 8 5 12
 */

#include <stdio.h>

#define SIZE 6

void processArray(int *arr, int size);
void printArray(int arr[], int size);

int main(void)
{
    int arr[] = {1, 2, 3, 4, 5, 6};
    int arrSize = sizeof(arr) / sizeof(arr[0]);

    printArray(arr, arrSize);
    processArray(arr, arrSize);
    printArray(arr, arrSize);

    return 0;
}

void processArray(int *arr, int size)
{
    for (int i = 0; i < size; ++i)
    {
        if (*(arr + i) % 2 == 0)
        {
            *(arr + i) *= 2;
        }
    }
}

void printArray(int arr[], int size)
{
    printf("[ ");
    for (int i = 0; i < size; ++i)
    {
        printf("%d ", arr[i]);
    }
    printf("]\n");
}

/*
 * Lab 12 - Q8 (Extra): Selection Sort
 * Topic: sorting arrays
 *
 * Sort an array in ascending order with selection sort.
 *
 * Example: 5 1 4 2 8 -> 1 2 4 5 8
 *
 * Idea: find the smallest element in the unsorted part and swap it with
 * the first element of that part.
 */

#include <stdio.h>

#define SIZE 5

void selectionSort(int arr[], int size);
void printArray(int arr[], int size);

int main(void)
{
    return 0;
}

void selectionSort(int arr[], int size)
{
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

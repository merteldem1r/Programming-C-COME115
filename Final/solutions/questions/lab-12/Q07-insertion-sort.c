/*
 * Lab 12 - Q7 (Extra): Insertion Sort
 * Topic: sorting arrays
 *
 * Sort an array in ascending order with insertion sort.
 *
 * Example: 5 1 4 2 8 -> 1 2 4 5 8
 *
 * Idea: take each element and shift the larger ones on its left one step
 * right, then insert it into the gap (the left part stays sorted).
 */

#include <stdio.h>

#define SIZE 5

void insertionSort(int arr[], int size);
void printArray(int arr[], int size);

int main(void)
{
    return 0;
}

void insertionSort(int arr[], int size)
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

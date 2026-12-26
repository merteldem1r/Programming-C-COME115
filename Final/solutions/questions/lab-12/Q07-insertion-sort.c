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

void insertionSort(int arr[], int size);
void printArray(int arr[], int size);

int main(void)
{
    int arr[] = {3, 5, 1, 4, 7, 6, 8, 2, 9, 0};
    const int arrSize = sizeof(arr) / sizeof(arr[0]);

    printArray(arr, arrSize);
    insertionSort(arr, arrSize);
    printArray(arr, arrSize);

    return 0;
}

void insertionSort(int arr[], int arrSize)
{
    for (int i = 1; i < arrSize; ++i)
    {
        const int key = arr[i];
        int j = i - 1;

        while (j >= 0 && arr[j] > key)
        {
            arr[j + 1] = arr[j];
            --j;
        }

        arr[j + 1] = key;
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
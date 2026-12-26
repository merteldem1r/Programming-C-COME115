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

void selectionSort(int arr[], int size);
void printArray(int arr[], int size);
void swap(int *a, int *b);

int main(void)
{
    int arr[] = {3, 5, 1, 4, 7, 6, 8, 2, 9, 0};
    const int arrSize = sizeof(arr) / sizeof(arr[0]);

    printArray(arr, arrSize);
    selectionSort(arr, arrSize);
    printArray(arr, arrSize);

    return 0;
}

void selectionSort(int arr[], int arrSize)
{
    for (int i = 0; i < arrSize - 1; ++i)
    {
        int minIdx = i;

        for (int j = i + 1; j < arrSize; ++j)
        {
            if (arr[j] < arr[minIdx])
            {
                minIdx = j;
            }
        }

        if (minIdx != i)
        {
            swap(&arr[i], &arr[minIdx]);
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

void swap(int *a, int *b)
{
    const int tempA = *a;
    *a = *b;
    *b = tempA;
}
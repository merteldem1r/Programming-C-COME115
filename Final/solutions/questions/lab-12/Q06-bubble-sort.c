/*
 * Lab 12 - Q6 (Extra): Bubble Sort
 * Topic: sorting arrays
 *
 * Sort an array in ascending order with bubble sort.
 *
 * Example: 5 1 4 2 8 -> 1 2 4 5 8
 *
 * Idea: compare neighbours and swap if out of order; after each pass the
 * largest remaining element ends up at the end.
 */

#include <stdio.h>

void bubbleSort(int arr[], int size);
void printArray(int arr[], int size);
void swap(int *a, int *b);

int main(void)
{
    int arr[] = {3, 5, 1, 4, 7, 6, 8, 2, 9, 0};
    const int arrSize = sizeof(arr) / sizeof(arr[0]);

    printArray(arr, arrSize);
    bubbleSort(arr, arrSize);
    printArray(arr, arrSize);

    return 0;
}

void bubbleSort(int arr[], int size)
{
    for (int i = 0; i < size - 1; ++i)
    {
        int isSwapped = 0;
        for (int j = 0; j < size - i - 1; ++j)
        {
            if (arr[j] > arr[j + 1])
            {
                isSwapped = 1;
                swap(&arr[j], &arr[j + 1]);
            }
        }
        if (!isSwapped)
        {
            return;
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
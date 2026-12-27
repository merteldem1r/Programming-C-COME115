/*
 * Lab 14 - Q4: Resize a Dynamic Array with realloc
 * Topic: malloc / realloc / free
 *
 * Read m and create an m-element array with malloc, read its elements.
 * Then read a new size n, resize the array with realloc (bigger or smaller)
 * and print the array with its new size.
 *
 * Example: m = 3: 1 2 3, n = 5: read 4 5 -> 1 2 3 4 5; n = 2 -> 1 2
 *
 *     int *tmp = realloc(p, n * sizeof(int));   // NULL if it fails, p is still valid
 */

#include <stdio.h>
#include <stdlib.h>

void printArray(const int arr[], int size);

int main(void)
{
    int m = 0, n = 0;

    printf("Enter the initial size: ");
    scanf("%d", &m);

    if (m <= 0)
    {
        printf("Size must be positive\n");
        return 1;
    }

    int *arr = (int *)malloc(m * sizeof(int));
    if (arr == NULL)
    {
        printf("Memory allocation failed\n");
        return 1;
    }

    for (int i = 0; i < m; ++i)
    {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    printf("Array: ");
    printArray(arr, m);

    printf("Enter the new size: ");
    scanf("%d", &n);

    if (n <= 0)
    {
        printf("Size must be positive\n");
        free(arr);
        return 1;
    }

    // keep the old pointer until realloc succeeds
    int *tmp = (int *)realloc(arr, n * sizeof(int));
    if (tmp == NULL)
    {
        printf("Memory reallocation failed\n");
        free(arr);
        return 1;
    }
    arr = tmp;

    // when growing, the new slots are garbage: fill them
    for (int i = m; i < n; ++i)
    {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    printf("Resized array (%d elements): ", n);
    printArray(arr, n);

    free(arr);
    return 0;
}

void printArray(const int arr[], int size)
{
    for (int i = 0; i < size; ++i)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

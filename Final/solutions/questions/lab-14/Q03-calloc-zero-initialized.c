/*
 * Lab 14 - Q3: Dynamic Array with calloc
 * Topic: calloc / free from <stdlib.h>
 *
 * Read n, create an int array of n elements with calloc, show that every
 * element starts as 0, then read the elements and print the array.
 *
 * Example: n = 3 -> Initial: 0 0 0, after input 4 5 6 -> 4 5 6
 *
 *     int *p = calloc(n, sizeof(int));    // like malloc, but all bytes set to 0
 */

#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int n = 0;
    printf("Enter the array size: ");
    scanf("%d", &n);

    if (n <= 0)
    {
        printf("Size must be positive\n");
        return 1;
    }

    int *arr = (int *)calloc(n, sizeof(int));
    if (arr == NULL)
    {
        printf("Memory allocation failed\n");
        return 1;
    }

    printf("Initial values: ");
    for (int i = 0; i < n; ++i)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");

    for (int i = 0; i < n; ++i)
    {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    printf("Final values: ");
    for (int i = 0; i < n; ++i)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");

    free(arr);
    return 0;
}

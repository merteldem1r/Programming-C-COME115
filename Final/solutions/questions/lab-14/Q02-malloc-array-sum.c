/*
 * Lab 14 - Q2: Dynamic Array with malloc
 * Topic: malloc / free from <stdlib.h>
 *
 * Read n, create an int array of n elements with malloc, read the
 * elements, print their sum, then free the memory.
 *
 * Example: n = 4, 1 2 3 4 -> Sum: 10
 *
 *     int *p = malloc(n * sizeof(int));   // NULL if it fails
 *     free(p);
 */

#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int n = 0, sum = 0;
    printf("Enter the array size: ");
    scanf("%d", &n);

    if (n <= 0)
    {
        printf("Size must be positive\n");
        return 1;
    }

    int *arr = (int *)malloc(n * sizeof(int));
    if (arr == NULL)
    {
        printf("Memory allocation failed\n");
        return 1;
    }

    for (int i = 0; i < n; ++i)
    {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    for (int i = 0; i < n; ++i)
    {
        sum += arr[i];
    }

    printf("Sum of an array: %d\n", sum);

    free(arr);
    return 0;
}

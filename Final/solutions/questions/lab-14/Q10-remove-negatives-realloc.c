/*
 * Lab 14 - Q10 (Extra): Remove Negatives and Shrink with realloc
 * Topic: malloc / realloc, removing elements from an array
 *
 * Read n numbers into a malloc'd array. Remove the negative numbers, then
 * shrink the array with realloc to the remaining count and print it.
 *
 * Example: 5 -3 8 -1 12 -4 6 -> Old size: 7, New size: 4, New array: 5 8 12 6
 */

#include <stdio.h>
#include <stdlib.h>

int removeNegatives(int arr[], int n);
void printArray(const int arr[], int n);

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

    int *nums = (int *)malloc(n * sizeof(int));
    if (nums == NULL)
    {
        printf("Memory allocation failed\n");
        return 1;
    }

    for (int i = 0; i < n; ++i)
    {
        printf("Enter number %d: ", i + 1);
        scanf("%d", &nums[i]);
    }

    printf("Initial array: ");
    printArray(nums, n);

    const int newSize = removeNegatives(nums, n);

    printf("Old array size: %d\n", n);
    printf("New array size: %d\n", newSize);

    if (newSize == 0)
    {
        // realloc(nums, 0) is system-dependent, so handle it separately
        printf("No non-negative numbers left\n");
        free(nums);
        return 0;
    }

    int *temp = (int *)realloc(nums, newSize * sizeof(int));
    if (temp == NULL)
    {
        printf("Reallocation failed\n");
        free(nums);
        return 1;
    }
    nums = temp; // temp and nums are the same block now: free only once

    printf("New array: ");
    printArray(nums, newSize);

    free(nums);
    return 0;
}

// moves the non-negative numbers to the front (keeping their order)
// and returns how many were kept
int removeNegatives(int arr[], int n)
{
    int j = 0;
    for (int i = 0; i < n; ++i)
    {
        if (arr[i] >= 0)
        {
            arr[j++] = arr[i];
        }
    }
    return j;
}

void printArray(const int arr[], int size)
{
    for (int i = 0; i < size; ++i)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

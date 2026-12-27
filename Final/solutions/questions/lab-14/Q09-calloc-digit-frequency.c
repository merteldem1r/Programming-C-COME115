/*
 * Lab 14 - Q9 (Extra): Digit Frequency with calloc
 * Topic: calloc as a zeroed counter array
 *
 * Create a 10-element int array with calloc. Read n numbers between 0 and 9
 * and count how many times each one was entered. Print only the digits
 * that appeared.
 *
 * Example: 7 numbers: 2 3 2 5 3 2 8 -> 2: 3 times, 3: 2 times, 5: 1 time, 8: 1 time
 */

#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int n = 0;

    int *count = (int *)calloc(10, sizeof(int)); // count[d] = how many times d was entered
    if (count == NULL)
    {
        printf("Memory allocation failed\n");
        return 1;
    }

    printf("How many numbers will you enter: ");
    scanf("%d", &n);

    printf("Enter the numbers (0-9): ");
    for (int i = 0; i < n; ++i)
    {
        int digit;
        scanf("%d", &digit);

        if (digit < 0 || digit > 9)
        {
            printf("%d is not between 0 and 9, skipped\n", digit);
            continue;
        }
        ++count[digit];
    }

    for (int d = 0; d < 10; ++d)
    {
        if (count[d] > 0)
        {
            printf("%d was entered %d time(s)\n", d, count[d]);
        }
    }

    free(count);
    return 0;
}

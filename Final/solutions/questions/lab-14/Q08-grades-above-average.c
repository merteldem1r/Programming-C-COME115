/*
 * Lab 14 - Q8 (Extra): Grades Above the Average
 * Topic: malloc, passing a dynamic array to functions
 *
 * Read the number of students, store their grades in a malloc'd array,
 * print the class average and the grades above it.
 *
 * Example: 5 students: 40 60 80 90 50 -> Average: 64.00, Above: 80 90
 */

#include <stdio.h>
#include <stdlib.h>

double average(const int grades[], int n);
void printAboveAverage(const int grades[], int n, double avg);

int main(void)
{
    int n = 0;

    printf("Number of students: ");
    scanf("%d", &n);

    if (n <= 0)
    {
        printf("Number of students must be positive\n");
        return 1;
    }

    int *grades = (int *)malloc(n * sizeof(int));
    if (grades == NULL)
    {
        printf("Memory allocation failed\n");
        return 1;
    }

    printf("Enter the grades: ");
    for (int i = 0; i < n; ++i)
    {
        scanf("%d", &grades[i]);
    }

    const double avg = average(grades, n);
    printf("Class average: %.2f\n", avg);
    printAboveAverage(grades, n, avg);

    free(grades);
    return 0;
}

double average(const int grades[], int n)
{
    int sum = 0;
    for (int i = 0; i < n; ++i)
    {
        sum += grades[i];
    }
    return (double)sum / n; // cast, or int / int drops the decimals
}

void printAboveAverage(const int grades[], int n, double avg)
{
    printf("Grades above the average: ");
    for (int i = 0; i < n; ++i)
    {
        if (grades[i] > avg)
        {
            printf("%d ", grades[i]);
        }
    }
    printf("\n");
}

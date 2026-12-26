/*
 * Lab 12 - Q3: Row Sums of a Matrix
 * Topic: 2D arrays with user-given size
 *
 * Read the number of rows and columns (max 10) from the user, fill the
 * matrix, print it, then print the sum of each row.
 *
 * Example: 2x3, 1 2 3 / 4 5 6 -> Row 1: 6, Row 2: 15
 */

#include <stdio.h>

#define MAX 10

void fillMatrix(int matrix[MAX][MAX], int rows, int cols);
void printMatrix(int matrix[MAX][MAX], int rows, int cols);
void printRowSums(int matrix[MAX][MAX], int rows, int cols);

int main(void)
{
    int rowCount = 0, colCount = 0;

    printf("Enter the row count: ");
    scanf("%d", &rowCount);

    printf("Enter the col count: ");
    scanf("%d", &colCount);

    if (rowCount <= 0 || colCount <= 0 || rowCount > MAX || colCount > MAX)
    {
        printf("Row and col count must be between 1 and %d\n", MAX);
        return 1;
    }

    int matrix[MAX][MAX];
    fillMatrix(matrix, rowCount, colCount);
    printMatrix(matrix, rowCount, colCount);
    printRowSums(matrix, rowCount, colCount);

    return 0;
}

void fillMatrix(int matrix[MAX][MAX], int rows, int cols)
{
    for (int i = 0; i < rows; ++i)
    {
        for (int j = 0; j < cols; ++j)
        {
            int num = 0;
            printf("Enter row %d col %d: ", i + 1, j + 1);
            scanf("%d", &num);
            matrix[i][j] = num;
        }
    }
}

void printMatrix(int matrix[MAX][MAX], int rows, int cols)
{
    for (int i = 0; i < rows; ++i)
    {
        printf("[ ");
        for (int j = 0; j < cols; ++j)
        {
            printf("%d ", matrix[i][j]);
        }
        printf("]\n");
    }
}

void printRowSums(int matrix[MAX][MAX], int rows, int cols)
{
    int rowSum = 0;
    for (int i = 0; i < rows; ++i)
    {
        rowSum = 0;
        for (int j = 0; j < cols; ++j)
        {
            rowSum += matrix[i][j];
        }
        printf("Row %d, sum is: %d\n", i + 1, rowSum);
    }
}

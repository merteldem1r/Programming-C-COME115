/*
 * Lab 12 - Q4: Diagonal of a Square Matrix
 * Topic: 2D arrays, square matrix diagonal
 *
 * Read the size of a square matrix (max 10), fill it, print it, then print
 * the elements on its main diagonal.
 *
 * Example: 3x3, 1 2 3 / 4 5 6 / 7 8 9 -> Diagonal: 1 5 9
 */

#include <stdio.h>

#define MAX 10

void fillMatrix(int matrix[MAX][MAX], int rows, int cols);
void printMatrix(int matrix[MAX][MAX], int rows, int cols);
void printDiagonal(int matrix[MAX][MAX], int rows, int cols);

int main(void)
{
    int rowCount = 0, colCount = 0;

    printf("Enter the row count: ");
    scanf("%d", &rowCount);

    printf("Enter the col count: ");
    scanf("%d", &colCount);

    if ((rowCount > MAX || colCount > MAX) || (rowCount != colCount))
    {
        printf("Exceed max col/row count or it's not square matrix");
        return 1;
    }

    int matrix[MAX][MAX];
    fillMatrix(matrix, rowCount, colCount);
    printMatrix(matrix, rowCount, colCount);
    printDiagonal(matrix, rowCount, colCount);

    return 0;
}

void fillMatrix(int matrix[MAX][MAX], int rows, int cols)
{
    for (int i = 0; i < rows; ++i)
    {
        for (int j = 0; j < cols; ++j)
        {
            int num = 0;
            printf("Enter row %d col %d: ", i, j);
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

void printDiagonal(int matrix[MAX][MAX], int rows, int cols)
{
    for (int i = 0; i < rows; ++i)
    {
        for (int j = 0; j < cols; ++j)
        {
            if (i == j)
            {
                printf("%d ", matrix[i][j]);
            }
        }
    }
}

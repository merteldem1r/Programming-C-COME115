/*
 * Lab 12 - Q2: 3x3 Matrix Sum and Product
 * Topic: 2D arrays as function parameters
 *
 * Fill a 3x3 matrix from the user, print it, then print the sum and the
 * product of all its elements. main only calls the functions.
 *
 * Example: 1 2 3 / 4 5 6 / 7 8 9 -> Sum: 45, Product: 362880
 *
 * 2D array parameter (the column count must be given):
 *     void f(int m[][3]);   f(matrix);
 */

#include <stdio.h>

void fillMatrix(int matrix[3][3]);
void printMatrix(int matrix[3][3]);
int matrixSum(int matrix[3][3]);
int matrixProduct(int matrix[3][3]);

int main(void)
{
    int matrix[3][3];
    fillMatrix(matrix);
    printMatrix(matrix);

    printf("Matrix sum: %d\n", matrixSum(matrix));
    printf("Matrix product: %d\n", matrixProduct(matrix));

    return 0;
}

void fillMatrix(int matrix[3][3])
{
    for (int i = 0; i < 3; ++i)
    {
        for (int j = 0; j < 3; ++j)
        {
            int num = 0;
            printf("Enter row %d col %d: ", i + 1, j + 1);
            scanf("%d", &num);
            matrix[i][j] = num;
        }
    }
}

void printMatrix(int matrix[3][3])
{
    for (int i = 0; i < 3; ++i)
    {
        printf("[ ");
        for (int j = 0; j < 3; ++j)
        {
            printf("%d ", matrix[i][j]);
        }
        printf("]\n");
    }
}

int matrixSum(int matrix[3][3])
{
    int sum = 0;
    for (int i = 0; i < 3; ++i)
    {
        for (int j = 0; j < 3; ++j)
        {
            sum += matrix[i][j];
        }
    }
    return sum;
}

int matrixProduct(int matrix[3][3])
{
    int prod = 1;
    for (int i = 0; i < 3; ++i)
    {
        for (int j = 0; j < 3; ++j)
        {
            prod *= matrix[i][j];
        }
    }
    return prod;
}

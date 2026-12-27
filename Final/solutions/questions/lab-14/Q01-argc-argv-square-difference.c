/*
 * Lab 14 - Q1: Difference of Squares from Command-Line Arguments
 * Topic: argc / argv, atoi from <stdlib.h>
 *
 * Take two integers from the command line (not scanf) and print
 * first^2 - second^2. Print a usage message if the argument count is wrong.
 *
 * Example: ./Q01-argc-argv-square-difference 5 3 -> Difference of squares: 16
 *
 *     atoi("25")   // 25 (string -> int)
 *
 * Run it from the terminal so you can pass arguments:
 *     clang Q01-argc-argv-square-difference.c -o q01 && ./q01 5 3
 */

#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
    if (argc != 3)
    {
        printf("Usage: %s num1 num2\n", argv[0]);
        printf("Argument count: %d (expected 3)\n", argc);
        return 1;
    }

    const int a = atoi(argv[1]);
    const int b = atoi(argv[2]);

    printf("Difference of squares: %d\n", ((a * a) - (b * b)));

    return 0;
}

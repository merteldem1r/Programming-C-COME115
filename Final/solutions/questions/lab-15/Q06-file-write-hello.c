/*
 * Lab 15 - Q6 (15.2 Q1, Extra): Write "Hello 2027" to a File
 * Topic: fopen / fprintf / fclose
 *
 * Create a text file and write "Hello 2027" into it using file functions.
 * Print a message on the screen when it is done.
 *
 * Example: hello.txt contains: Hello 2027
 *
 *     FILE *fp = fopen("hello.txt", "w");   // NULL if it cannot be opened
 *     fprintf(fp, "x = %d\n", 5);           // like printf, into the file
 *     fclose(fp);
 *
 * The file is created in the folder you run the program from.
 */

#include <stdio.h>

int main(void)
{
    FILE *fp = fopen("hello.txt", "w");
    if (fp == NULL)
    {
        printf("Could not open the file\n");
        return 1;
    }

    fprintf(fp, "Hello 2027\n");
    fclose(fp);

    printf("\"Hello 2027\" was written to hello.txt\n");

    return 0;
}

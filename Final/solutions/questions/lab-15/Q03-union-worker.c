/*
 * Lab 15 - Q3: Worker Union
 * Topic: union, shared memory
 *
 * Define a union Worker with salary and workerNo members. Create a worker,
 * set both members and try to print both. Explain what you see.
 *
 * Example: salary = 25000.50, then workerNo = 7 -> salary is now garbage
 *
 * All union members share the same memory: only the last one written is valid.
 *     sizeof(union X)   // size of its largest member
 *
 * Why does the first member get corrupted?
 * Answer:
 */

#include <stdio.h>

int main(void)
{
    return 0;
}

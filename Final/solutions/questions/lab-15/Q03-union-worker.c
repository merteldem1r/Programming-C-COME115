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
 * Answer: salary and workerNo share the same 4 bytes. Writing workerNo
 *         overwrites salary's bytes, and reading those bytes as a float
 *         gives a meaningless value. Only the member written last is
 *         valid; a struct would give each member its own memory.
 */

#include <stdio.h>

union Worker
{
    float salary; // same size as int, so the overlap is complete
    int workerNo;
};

int main(void)
{
    union Worker worker;

    printf("Size of the union: %zu bytes (float: %zu, int: %zu)\n\n",
           sizeof(union Worker), sizeof(float), sizeof(int));

    worker.salary = 25000.50f;
    printf("After setting salary:\n");
    printf("  salary   = %.2f\n", worker.salary);
    printf("  workerNo = %d (garbage: these are salary's bytes read as an int)\n\n", worker.workerNo);

    worker.workerNo = 7;
    printf("After setting workerNo:\n");
    printf("  workerNo = %d\n", worker.workerNo);
    printf("  salary   = %.2f (corrupted: workerNo overwrote its bytes)\n", worker.salary);

    return 0;
}

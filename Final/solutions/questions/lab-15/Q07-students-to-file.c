/*
 * Lab 15 - Q7 (15.2 Q2, Extra): Save Students to a File
 * Topic: struct + fprintf
 *
 * Define a struct Student (name, number, midterm grade). Read 3 students
 * and save them to students.txt, one student per line.
 *
 * Example line in students.txt: 101 Mert 85.50
 *
 * Use the format "number name grade" (names without spaces) so that
 * Q8 and Q9 can read the same file back.
 */

#include <stdio.h>

#define STUDENT_COUNT 3

struct Student
{
    char name[30];
    int number;
    float midterm;
};

int main(void)
{
    struct Student students[STUDENT_COUNT];

    for (int i = 0; i < STUDENT_COUNT; ++i)
    {
        printf("Student %d (name number midterm): ", i + 1);
        scanf("%29s %d %f", students[i].name, &students[i].number, &students[i].midterm);
    }

    FILE *fp = fopen("students.txt", "w");
    if (fp == NULL)
    {
        printf("Could not open students.txt\n");
        return 1;
    }

    // format: number name midterm (one student per line)
    for (int i = 0; i < STUDENT_COUNT; ++i)
    {
        fprintf(fp, "%d %s %.2f\n", students[i].number, students[i].name, students[i].midterm);
    }

    fclose(fp);
    printf("%d students saved to students.txt\n", STUDENT_COUNT);

    return 0;
}

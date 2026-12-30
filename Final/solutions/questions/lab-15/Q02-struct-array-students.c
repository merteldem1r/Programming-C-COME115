/*
 * Lab 15 - Q2: Array of Student Structs
 * Topic: arrays of structs
 *
 * Define a struct Student with name, number and midterm grade. Read the
 * data of 3 students into an array of structs and print them.
 *
 * Example: Ali 101 85.5 / Ayse 102 92 / Can 103 70 -> printed as a list
 *
 *     students[i].number    // member of the i-th struct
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

    printf("\n%-15s %-8s %s\n", "Name", "Number", "Midterm");
    for (int i = 0; i < STUDENT_COUNT; ++i)
    {
        printf("%-15s %-8d %.2f\n", students[i].name, students[i].number, students[i].midterm);
    }

    return 0;
}

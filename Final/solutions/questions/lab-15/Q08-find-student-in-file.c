/*
 * Lab 15 - Q8 (15.2 Q3, Extra): Find a Student in the File
 * Topic: fopen "r", reading with fscanf until the end of the file
 *
 * Read a student number from the user, search students.txt (from Q7) and
 * print that student's info, or a "not found" message.
 *
 * Example: 102 -> Number: 102, Name: Ayse, Grade: 92.00
 *
 *     while (fscanf(fp, "%d %s %f", &no, name, &grade) == 3)   // 3 = fields read
 */

#include <stdio.h>

struct Student
{
    char name[30];
    int number;
    float midterm;
};

int main(void)
{
    int searchNo;
    printf("Student number to find: ");
    scanf("%d", &searchNo);

    FILE *fp = fopen("students.txt", "r");
    if (fp == NULL)
    {
        printf("Could not open students.txt (run Q07 first)\n");
        return 1;
    }

    struct Student s;
    int found = 0;

    // fscanf returns how many fields it read: 3 means one full line
    while (fscanf(fp, "%d %29s %f", &s.number, s.name, &s.midterm) == 3)
    {
        if (s.number == searchNo)
        {
            printf("Number: %d, Name: %s, Grade: %.2f\n", s.number, s.name, s.midterm);
            found = 1;
            break;
        }
    }

    fclose(fp);

    if (!found)
    {
        printf("Student %d was not found\n", searchNo);
    }

    return 0;
}

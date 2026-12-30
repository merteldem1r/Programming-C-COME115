/*
 * Lab 15 - Q9 (15.2 Q4, Extra): Delete a Student from the File
 * Topic: copying to a temporary file, remove / rename
 *
 * Read a student number and delete that student from students.txt.
 * Print whether a student was deleted.
 *
 * Example: 102 -> students.txt keeps 101 and 103 only
 *
 * A text file can't have a line cut out, so copy every other line to a
 * new file and replace the old one:
 *     remove("students.txt");                   // delete a file
 *     rename("temp.txt", "students.txt");       // rename a file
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
    int deleteNo;
    printf("Student number to delete: ");
    scanf("%d", &deleteNo);

    FILE *in = fopen("students.txt", "r");
    if (in == NULL)
    {
        printf("Could not open students.txt (run Q07 first)\n");
        return 1;
    }

    FILE *out = fopen("temp.txt", "w");
    if (out == NULL)
    {
        printf("Could not create temp.txt\n");
        fclose(in);
        return 1;
    }

    struct Student s;
    int deleted = 0;

    // copy every student except the one to delete
    while (fscanf(in, "%d %29s %f", &s.number, s.name, &s.midterm) == 3)
    {
        if (s.number == deleteNo)
        {
            deleted = 1;
            continue;
        }
        fprintf(out, "%d %s %.2f\n", s.number, s.name, s.midterm);
    }

    fclose(in);
    fclose(out);

    if (deleted)
    {
        remove("students.txt");
        rename("temp.txt", "students.txt");
        printf("Student %d was deleted\n", deleteNo);
    }
    else
    {
        remove("temp.txt"); // nothing changed, keep the original file
        printf("Student %d was not found\n", deleteNo);
    }

    return 0;
}

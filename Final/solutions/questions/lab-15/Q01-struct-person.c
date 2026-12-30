/*
 * Lab 15 - Q1: Person Struct
 * Topic: struct definition, the . operator
 *
 * Define a struct Person with name, city code and age. Create a variable
 * person1, read its fields from the user and print them.
 *
 * Example: Mert 34 22 -> Name: Mert, City code: 34, Age: 22
 *
 *     person1.age = 22;               // access a member with .
 *     strcpy(person1.name, "Ali");    // person1.name = "Ali"; does not compile (array)
 */

#include <stdio.h>
#include <string.h>

struct Person
{
    char name[30];
    int cityCode;
    int age;
};

int main(void)
{
    struct Person person1;

    printf("Name: ");
    scanf("%29s", person1.name);
    printf("City code: ");
    scanf("%d", &person1.cityCode);
    printf("Age: ");
    scanf("%d", &person1.age);

    printf("\nName: %s\n", person1.name);
    printf("City code: %d\n", person1.cityCode);
    printf("Age: %d\n", person1.age);

    return 0;
}

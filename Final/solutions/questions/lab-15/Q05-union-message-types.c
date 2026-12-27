/*
 * Lab 15 - Q5 (Study): Messages of Different Types
 * Topic: union inside a struct (a "tagged union")
 *
 * In a messaging system a message can be text, an integer or a decimal
 * number. Use a union to hold the content and a type field to remember
 * which member is valid. Create a few messages and print them correctly.
 *
 * Example: [text] Hello, [int] 42, [decimal] 3.14
 *
 *     struct Message { int type; union { char text[50]; int number; } content; };
 *     msg.content.number = 42;
 */

#include <stdio.h>
#include <string.h>

int main(void)
{
    return 0;
}

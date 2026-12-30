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

#define TYPE_TEXT 0
#define TYPE_INT 1
#define TYPE_DECIMAL 2

struct Message
{
    int type; // which union member is valid
    union
    {
        char text[50];
        int number;
        double decimal;
    } content;
};

void printMessage(const struct Message *msg);

int main(void)
{
    struct Message messages[3];

    messages[0].type = TYPE_TEXT;
    strcpy(messages[0].content.text, "Hello");

    messages[1].type = TYPE_INT;
    messages[1].content.number = 42;

    messages[2].type = TYPE_DECIMAL;
    messages[2].content.decimal = 3.14;

    for (int i = 0; i < 3; ++i)
    {
        printMessage(&messages[i]);
    }

    printf("\nSize of one message: %zu bytes\n", sizeof(struct Message));

    return 0;
}

void printMessage(const struct Message *msg)
{
    switch (msg->type)
    {
    case TYPE_TEXT:
        printf("[text] %s\n", msg->content.text);
        break;
    case TYPE_INT:
        printf("[int] %d\n", msg->content.number);
        break;
    case TYPE_DECIMAL:
        printf("[decimal] %.2f\n", msg->content.decimal);
        break;
    default:
        printf("[unknown type]\n");
    }
}

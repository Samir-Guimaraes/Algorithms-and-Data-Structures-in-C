/*
A program that demonstrates how writing to one member of a union
overwrites the memory used by the other members. It declares a
union Data containing an int i, a float f, and a char str[20].

The program performs two assignments in sequence:
  1. assigns a value to i and prints it;
  2. assigns a value to f and then prints BOTH f and i.

The goal is to observe that, after writing to f, the previously
stored value of i is no longer valid — the bytes of i were
overwritten by the bytes of f because both members share the same
memory. The program also prints sizeof(union Data) so the user can
see that the union is as large as its biggest member (the char
array of 20 bytes), not the sum of all members.
*/

#include <stdio.h>
#include <stdlib.h>

union Data {
    int   integer;
    float floating;
    char  string[20];
};

int main(void) {

    union Data data;

    printf("Enter the value to be stored in the integer member: ");
    scanf("%d", &data.integer);
    printf("Integer value: %d\n", data.integer);

    printf("\nNow enter the value to be stored in the floating-point member: ");
    scanf("%f", &data.floating);
    printf("\nValue changed\n"
           "Integer value:         %d\n"
           "Floating-point value:  %.2f\n",
           data.integer, data.floating);


    printf("\nNow enter the word to be stored in the string member: ");
    while (getchar() != '\n');   /* consume leftover newline from scanf */
    fgets(data.string, sizeof(data.string), stdin);
    printf("\nValue changed\n"
           "Integer value:         %d\n"
           "Floating-point value:  %f\n"
           "Entered string:        %s",
           data.integer, data.floating, data.string);

    printf("\n\nSince we are using a UNION, the size of the union\n"
           "corresponds to the size of its LARGEST member.\n"
           "  sizeof(union Data)   = %zu bytes\n"
           "  sizeof(data.string)  = %zu bytes   <-- largest member\n",
           sizeof(union Data), sizeof(data.string));

    return 0;
}

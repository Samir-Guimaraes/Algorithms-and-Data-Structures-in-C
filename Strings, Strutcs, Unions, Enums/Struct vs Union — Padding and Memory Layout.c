/*
 Define a struct TestStruct and a union TestUnion that both
 hold an int, a float, a double, and a char[20]. Print the
 sizeof of each type to observe how a structure adds padding
 to align every member, while a union only allocates enough
 space for its largest member (and still respects alignment).
*/

#include <stdio.h>

struct TestStruct {
    int    a;
    float  b;
    double c;
    char   string[20];
};

union TestUnion {
    int    a;
    float  b;
    double c;
    char   string[20];
};

int main(void) {

    struct TestStruct ts;
    union  TestUnion  tu;

    printf("Members: int, float, double, char[20]\n\n");

    printf("sizeof(struct TestStruct) = %zu bytes\n", sizeof ts);
    printf("sizeof(union  TestUnion)  = %zu bytes\n", sizeof tu);

    printf("\nNote: the struct is larger because of padding added\n"
           "to align each member (specially the double, which\n"
           "requires 8-byte alignment). The union is only as large\n"
           "as its biggest member, rounded up to the strictest\n"
           "alignment requirement among its members.\n");

    return 0;
}

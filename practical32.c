/* Write a program to demonstrate different data types and type modifiers. Print sizes using sizeof() and perform sample arithmetic operations. */
#include <stdio.h>

int main() {
    short int a = 10;
    long int b = 200000L;
    unsigned int c = 50U;
    double d = 12.345;
    long double ld = 98.7654321L;

    printf("Size of short int: %zu bytes\n", sizeof(a));
    printf("Size of long int: %zu bytes\n", sizeof(b));
    printf("Size of unsigned int: %zu bytes\n", sizeof(c));
    printf("Size of double: %zu bytes\n", sizeof(d));
    printf("Size of long double: %zu bytes\n", sizeof(ld));

    printf("Sample Arithmetic (a + c): %u\n", a + c);
    return 0;
}

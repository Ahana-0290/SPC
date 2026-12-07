/* Create a program to add two complex numbers using the concept of structures in C. */
#include <stdio.h>

struct Complex {
    float real;
    float imag;
};

int main() {
    struct Complex c1 = {3.5, 2.5}, c2 = {1.5, 4.0}, result;

    result.real = c1.real + c2.real;
    result.imag = c1.imag + c2.imag;

    printf("Sum = %.1f + %.1fi\n", result.real, result.imag);
    return 0;
}

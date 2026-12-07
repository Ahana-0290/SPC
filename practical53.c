/* Create a program to add two distances in inch & feet using the concept of structures. */
#include <stdio.h>

struct Distance {
    int feet;
    float inch;
};

int main() {
    struct Distance d1 = {5, 8.5}, d2 = {4, 6.5}, sum;

    sum.feet = d1.feet + d2.feet;
    sum.inch = d1.inch + d2.inch;

    if (sum.inch >= 12.0) {
        sum.feet += (int)(sum.inch / 12);
        sum.inch = sum.inch - ((int)(sum.inch / 12) * 12);
    }

    printf("Total Distance = %d feet %.1f inches\n", sum.feet, sum.inch);
    return 0;
}

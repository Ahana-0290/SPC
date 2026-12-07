/* Write a program using macros and preprocessor directives. Use #define to create constants and include stdio.h. Demonstrate the effect of comments in your code. */
#include <stdio.h>
#define PI 3.14159
#define AREA_OF_CIRCLE(r) (PI * (r) * (r))

int main() {
    float radius = 5.0;
    printf("Area of circle with radius %.2f = %.2f\n", radius, AREA_OF_CIRCLE(radius));
    return 0;
}

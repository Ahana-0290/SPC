/* Implement a program to perform arithmetic, relational, logical, assignment, increment/decrement, and bitwise operations. Display results clearly. */
#include <stdio.h>

int main() {
    int x = 10, y = 4, z;

    printf("Arithmetic: x+y=%d, x-y=%d, x*y=%d, x/y=%d, x%%y=%d\n", x+y, x-y, x*y, x/y, x%y);
    printf("Relational: x>y is %d, x==y is %d\n", x > y, x == y);
    printf("Logical: (x>5 && y<5) is %d, !(x==y) is %d\n", (x > 5 && y < 5), !(x == y));

    z = x;
    z += y;
    printf("Assignment (z += y): %d\n", z);

    printf("Increment (++x): %d | Decrement (--y): %d\n", ++x, --y);
    printf("Bitwise: x&y=%d, x|y=%d, x^y=%d, x<<1=%d, x>>1=%d\n", x&y, x|y, x^y, x<<1, x>>1);
    return 0;
}

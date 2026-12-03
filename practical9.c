//variable swapping
#include <stdio.h>

void swap(int a, int b);

int main(void) {
    int x = 10, y = 20;
    swap(x, y);
    printf("In main: x = %d, y = %d\n", x, y);
    return 0;
}

void swap(int a, int b) {
    int temp = a;
    a = b;
    b = temp;
    printf("In function: a = %d, b = %d\n", a, b);
}

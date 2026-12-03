//3//
#include <stdio.h>

int main(void) {
    int n, count = 0;
    scanf("%d", &n);
    while (n > 0) {
        count++;
        n /= 10;
    }
    printf("Digits: %d\n", count);
    return 0;
}

//15//
#include <stdio.h>

int isPrime(int n);

int main(void) {
    int a, b, i;
    scanf("%d %d", &a, &b);
    for (i = a; i <= b; i++) {
        if (isPrime(i)) {
            printf("%d ", i);
        }
    }
    printf("\n");
    return 0;
}


//2//
#include <stdio.h>

int main(void) {
    int n, i;
    long fact = 1;
    scanf("%d", &n);
    for (i = 1; i <= n; i++) {
        fact *= i;
    }
    printf("Factorial: %ld\n", fact);
    return 0;
}

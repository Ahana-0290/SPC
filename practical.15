//6//
#include <stdio.h>

int main(void) {
    int n, original, digit, sum = 0;
    scanf("%d", &n);
    original = n;
    while (n > 0) {
        digit = n % 10;
        sum += digit * digit * digit;
        n /= 10;
    }
    if (sum == original)
        printf("Armstrong\n");
    else
        printf("Not Armstrong\n");
    return 0;
}

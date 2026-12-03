//total,avg,min,max
#include <stdio.h>

int main(void) {
    int a[5], i, total = 0, max, min;
    for (i = 0; i < 5; i++) {
        scanf("%d", &a[i]);
    }
    max = min = a[0];
    for (i = 0; i < 5; i++) {
        total += a[i];
        if (a[i] > max) max = a[i];
        if (a[i] < min) min = a[i];
    }
    printf("Total: %d\nAverage: %.2f\nHighest: %d\nLowest: %d\n", total, (float)total / 5, max, min);
    return 0;
}

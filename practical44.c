/* Write programs for: (a) printing first 10 Fibonacci numbers, (b) sum of even numbers till N, (c) use break/continue/goto in a loop. */
#include <stdio.h>

int main() {
    int t1 = 0, t2 = 1, next;
    printf("(a) First 10 Fibonacci: ");
    for (int i = 1; i <= 10; i++) {
        printf("%d ", t1);
        next = t1 + t2;
        t1 = t2;
        t2 = next;
    }
    printf("\n");

    int N = 10, evenSum = 0;
    for (int i = 2; i <= N; i += 2) evenSum += i;
    printf("(b) Sum of even numbers till %d = %d\n", N, evenSum);

    printf("(c) Loop control: ");
    for (int i = 1; i <= 10; i++) {
        if (i == 3) continue;
        if (i == 7) break;
        printf("%d ", i);
    }
    goto end_msg;

end_msg:
    printf("\nJumped here using goto!\n");
    return 0;
}

//1//
#include <stdio.h>

int main(void) {
    int n, i, sum = 0;
    scanf("%d", &n);
    for (i = 1; i <= n; i++) {
        sum += i;
    }
    printf("Sum: %d\n", sum);
    return 0;
}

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

//4//
#include <stdio.h>

int main(void) {
    int n, rev = 0;
    scanf("%d", &n);
    while (n > 0) {
        rev = rev * 10 + (n % 10);
        n /= 10;
    }
    printf("Reversed: %d\n", rev);
    return 0;
}

//5//
#include <stdio.h>

int main(void) {
    int n, sum = 0;
    scanf("%d", &n);
    while (n > 0) {
        sum += n % 10;
        n /= 10;
    }
    printf("Sum of digits: %d\n", sum);
    return 0;
}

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

//7//
#include <stdio.h>

int main(void) {
    int n, i, a = 0, b = 1, next;
    scanf("%d", &n);
    for (i = 1; i <= n; i++) {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }
    printf("\n");
    return 0;
}

//8//
#include <stdio.h>

int main(void) {
    int num;
    do {
        printf("Enter a positive number: ");
        scanf("%d", &num);
    } while (num <= 0);
    printf("Valid number: %d\n", num);
    return 0;
}

//9//
#include <stdio.h>

int main(void) {
    int i;
    for (i = 1; i <= 10; i++) {
        if (i == 3) continue;
        if (i == 7) break;
        printf("%d ", i);
    }
    printf("\n");
    return 0;
}

//10//
#include <stdio.h>

int main(void) {
    int n, i, j;
    scanf("%d", &n);
    for (i = 1; i <= n; i++) {
        for (j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }
    return 0;
}

//11//
#include <stdio.h>

int main(void) {
    int n, i, j;
    scanf("%d", &n);
    for (i = 1; i <= n; i++) {
        for (j = 1; j <= n - i; j++) {
            printf(" ");
        }
        for (j = 1; j <= 2 * i - 1; j++) {
            printf("*");
        }
        printf("\n");
    }
    return 0;
}

//12//
#include <stdio.h>

int main(void) {
    int n, i, j;
    scanf("%d", &n);
    for (i = 1; i <= n; i++) {
        for (j = 1; j <= i; j++) {
            printf("%d ", j);
        }
        printf("\n");
    }
    return 0;
}

//13//
#include <stdio.h>

int main(void) {
    int i, j;
    for (i = 1; i <= 6; i++) {
        for (j = 1; j <= 6; j++) {
            printf("%-4d", i * j);
        }
        printf("\n");
    }
    return 0;
}

//14//
#include <stdio.h>

long factorial(int n);

int main(void) {
    int n;
    scanf("%d", &n);
    printf("Factorial: %ld\n", factorial(n));
    return 0;
}

long factorial(int n) {
    long f = 1;
    int i;
    for (i = 1; i <= n; i++) {
        f *= i;
    }
    return f;
}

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

int isPrime(int n) {
    int i;
    if (n < 2) return 0;
    for (i = 2; i * i <= n; i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}

//16//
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

//17//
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

//18//
#include <stdio.h>

int main(void) {
    int a[5] = {12, 45, 7, 30, 22}, i, key, found = -1;
    scanf("%d", &key);
    for (i = 0; i < 5; i++) {
        if (a[i] == key) {
            found = i;
            break;
        }
    }
    if (found != -1)
        printf("Found at index %d\n", found);
    else
        printf("Not found\n");
    return 0;
}

//19//
#include <stdio.h>

int main(void) {
    int a[6] = {5, 12, 23, 34, 45, 56};
    int low = 0, high = 5, mid, key, found = -1;
    scanf("%d", &key);
    while (low <= high) {
        mid = (low + high) / 2;
        if (a[mid] == key) {
            found = mid;
            break;
        } else if (a[mid] < key) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    if (found != -1)
        printf("Found at index %d\n", found);
    else
        printf("Not found\n");
    return 0;
}

//20//
#include <stdio.h>

int main(void) {
    int a[5] = {5, 1, 4, 2, 8}, i, j, t, n = 5;
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - 1 - i; j++) {
            if (a[j] > a[j + 1]) {
                t = a[j];
                a[j] = a[j + 1];
                a[j + 1] = t;
            }
        }
    }
    for (i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
    return 0;
}

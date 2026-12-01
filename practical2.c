//1// Menu-Driven Number Suite (N-Digit Armstrong, Strong Number, Palindrome)
#include <stdio.h>

int isArmstrong(int n);
int isStrong(int n);
int isPalindrome(int n);

int main(void) {
    int choice, num;
    do {
        printf("\n1. Armstrong  2. Strong  3. Palindrome  4. Exit\nChoice: ");
        scanf("%d", &choice);
        if (choice >= 1 && choice <= 3) {
            printf("Enter number: ");
            scanf("%d", &num);
        }
        switch (choice) {
            case 1:
                printf("%s\n", isArmstrong(num) ? "Armstrong" : "Not Armstrong");
                break;
            case 2:
                printf("%s\n", isStrong(num) ? "Strong" : "Not Strong");
                break;
            case 3:
                printf("%s\n", isPalindrome(num) ? "Palindrome" : "Not Palindrome");
                break;
            case 4:
                break;
            default:
                printf("Invalid choice\n");
        }
    } while (choice != 4);
    return 0;
}

int isArmstrong(int n) {
    int temp = n, digits = 0, sum = 0, d, p, i;
    while (temp > 0) {
        digits++;
        temp /= 10;
    }
    temp = n;
    while (temp > 0) {
        d = temp % 10;
        p = 1;
        for (i = 0; i < digits; i++) p *= d;
        sum += p;
        temp /= 10;
    }
    return sum == n;
}

int isStrong(int n) {
    int temp = n, sum = 0, d, fact, i;
    while (temp > 0) {
        d = temp % 10;
        fact = 1;
        for (i = 1; i <= d; i++) fact *= i;
        sum += fact;
        temp /= 10;
    }
    return sum == n;
}

int isPalindrome(int n) {
    int temp = n, rev = 0;
    while (temp > 0) {
        rev = rev * 10 + (temp % 10);
        temp /= 10;
    }
    return rev == n;
}

//2// Hollow Diamond & Pascal's Triangle Pattern Generator
#include <stdio.h>

int main(void) {
    int n, i, j, coef;
    printf("Enter rows: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        for (j = 1; j <= n - i; j++) printf(" ");
        for (j = 1; j <= 2 * i - 1; j++) {
            if (j == 1 || j == 2 * i - 1) printf("*");
            else printf(" ");
        }
        printf("\n");
    }
    for (i = n - 1; i >= 1; i--) {
        for (j = 1; j <= n - i; j++) printf(" ");
        for (j = 1; j <= 2 * i - 1; j++) {
            if (j == 1 || j == 2 * i - 1) printf("*");
            else printf(" ");
        }
        printf("\n");
    }

    printf("\nPascal's Triangle:\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < n - i - 1; j++) printf("  ");
        coef = 1;
        for (j = 0; j <= i; j++) {
            printf("%4d", coef);
            coef = coef * (i - j) / (j + 1);
        }
        printf("\n");
    }
    return 0;
}

//3// Left-Rotate Array by K Positions & Print Element Frequencies
#include <stdio.h>

int main(void) {
    int a[50], visited[50] = {0}, n, k, i, j, temp, count;
    printf("Enter size and rotation count k: ");
    scanf("%d %d", &n, &k);
    for (i = 0; i < n; i++) scanf("%d", &a[i]);

    k = k % n;
    for (i = 0; i < k; i++) {
        temp = a[0];
        for (j = 0; j < n - 1; j++) a[j] = a[j + 1];
        a[n - 1] = temp;
    }

    printf("Rotated array: ");
    for (i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\nFrequencies:\n");

    for (i = 0; i < n; i++) {
        if (visited[i]) continue;
        count = 1;
        for (j = i + 1; j < n; j++) {
            if (a[i] == a[j]) {
                visited[j] = 1;
                count++;
            }
        }
        printf("%d -> %d times\n", a[i], count);
    }
    return 0;
}

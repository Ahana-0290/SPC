//7// Recursive Toolkit (GCD, Fast Power x^y, Recursive Binary Search)
#include <stdio.h>

int gcd(int a, int b);
long power(int x, int y);
int recBinarySearch(int a[], int low, int high, int key);

int main(void) {
    int a[5] = {10, 20, 30, 40, 50}, x, y, key, idx;
    printf("Enter two numbers for GCD & Power (x y): ");
    scanf("%d %d", &x, &y);
    printf("GCD: %d\nPower: %ld\n", gcd(x, y), power(x, y));

    printf("Enter key to search in {10, 20, 30, 40, 50}: ");
    scanf("%d", &key);
    idx = recBinarySearch(a, 0, 4, key);
    printf("Index: %d\n", idx);
    return 0;
}

int gcd(int a, int b) {
    if (b == 0) return a;
    return gcd(b, a % b);
}

long power(int x, int y) {
    if (y == 0) return 1;
    return x * power(x, y - 1);
}

int recBinarySearch(int a[], int low, int high, int key) {
    if (low > high) return -1;
    int mid = (low + high) / 2;
    if (a[mid] == key) return mid;
    if (a[mid] < key) return recBinarySearch(a, mid + 1, high, key);
    return recBinarySearch(a, low, mid - 1, key);
}

//8// Pointer Arithmetic: Reverse Array In-Place & Swap Min/Max Elements
#include <stdio.h>

void reverseAndSwapMinMax(int *arr, int n);

int main(void) {
    int a[50], n, i;
    printf("Enter size: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) scanf("%d", a + i);

    reverseAndSwapMinMax(a, n);

    printf("Modified array: ");
    for (i = 0; i < n; i++) printf("%d ", *(a + i));
    printf("\n");
    return 0;
}

void reverseAndSwapMinMax(int *arr, int n) {
    int *left = arr, *right = arr + n - 1, temp;
    while (left < right) {
        temp = *left;
        *left = *right;
        *right = temp;
        left++;
        right--;
    }

    int *minPtr = arr, *maxPtr = arr, *p;
    for (p = arr + 1; p < arr + n; p++) {
        if (*p < *minPtr) minPtr = p;
        if (*p > *maxPtr) maxPtr = p;
    }
    temp = *minPtr;
    *minPtr = *maxPtr;
    *maxPtr = temp;
}

//9// Student Record & Merit Ranker Using Array of Structures
#include <stdio.h>

struct Student {
    int roll;
    char name[30];
    float marks[3];
    float avg;
};

int main(void) {
    struct Student s[50], temp;
    int n, i, j;
    printf("Enter number of students: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Enter roll, name and 3 subject marks: ");
        scanf("%d %s %f %f %f", &s[i].roll, s[i].name, &s[i].marks[0], &s[i].marks[1], &s[i].marks[2]);
        s[i].avg = (s[i].marks[0] + s[i].marks[1] + s[i].marks[2]) / 3.0;
    }

    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - 1 - i; j++) {
            if (s[j].avg < s[j + 1].avg) {
                temp = s[j];
                s[j] = s[j + 1];
                s[j + 1] = temp;
            }
        }
    }

    printf("\nRank List:\n");
    for (i = 0; i < n; i++) {
        printf("Rank %d: %s (Roll: %d) - Avg: %.2f\n", i + 1, s[i].name, s[i].roll, s[i].avg);
    }
    return 0;
}

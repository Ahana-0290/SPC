//4// Sort Array (Selection Sort) & Search Key (Binary Search)
#include <stdio.h>

void selectionSort(int a[], int n);
int binarySearch(int a[], int n, int key);

int main(void) {
    int a[50], n, i, key, pos;
    printf("Enter array size: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) scanf("%d", &a[i]);

    selectionSort(a, n);
    printf("Sorted array: ");
    for (i = 0; i < n; i++) printf("%d ", a[i]);

    printf("\nEnter element to search: ");
    scanf("%d", &key);
    pos = binarySearch(a, n, key);
    if (pos != -1) printf("Found at sorted index %d\n", pos);
    else printf("Not found\n");
    return 0;
}

void selectionSort(int a[], int n) {
    int i, j, minIdx, t;
    for (i = 0; i < n - 1; i++) {
        minIdx = i;
        for (j = i + 1; j < n; j++) {
            if (a[j] < a[minIdx]) minIdx = j;
        }
        t = a[i];
        a[i] = a[minIdx];
        a[minIdx] = t;
    }
}

int binarySearch(int a[], int n, int key) {
    int low = 0, high = n - 1, mid;
    while (low <= high) {
        mid = (low + high) / 2;
        if (a[mid] == key) return mid;
        else if (a[mid] < key) low = mid + 1;
        else high = mid - 1;
    }
    return -1;
}

//5// 2D Matrix Multiplication & Symmetric Matrix Check
#include <stdio.h>

int main(void) {
    int a[10][10], b[10][10], c[10][10], r1, c1, r2, c2, i, j, k, sym = 1;
    printf("Enter rows and cols of Matrix A: ");
    scanf("%d %d", &r1, &c1);
    printf("Enter rows and cols of Matrix B: ");
    scanf("%d %d", &r2, &c2);

    if (c1 != r2) {
        printf("Multiplication not possible\n");
        return 0;
    }

    for (i = 0; i < r1; i++)
        for (j = 0; j < c1; j++) scanf("%d", &a[i][j]);

    for (i = 0; i < r2; i++)
        for (j = 0; j < c2; j++) scanf("%d", &b[i][j]);

    for (i = 0; i < r1; i++) {
        for (j = 0; j < c2; j++) {
            c[i][j] = 0;
            for (k = 0; k < c1; k++) c[i][j] += a[i][k] * b[k][j];
            printf("%4d", c[i][j]);
        }
        printf("\n");
    }

    if (r1 == c2) {
        for (i = 0; i < r1; i++) {
            for (j = 0; j < c2; j++) {
                if (c[i][j] != c[j][i]) sym = 0;
            }
        }
        printf("Product matrix is %s\n", sym ? "Symmetric" : "Not Symmetric");
    }
    return 0;
}

//6// String Analyzer & Anagram Checker (Without string.h)
#include <stdio.h>

int main(void) {
    char s1[100], s2[100];
    int freq[26] = {0}, i, vowels = 0, consonants = 0, digits = 0, isAnagram = 1;
    printf("Enter two lowercase words: ");
    scanf("%s %s", s1, s2);

    for (i = 0; s1[i] != '\0'; i++) {
        char ch = s1[i];
        if (ch >= 'a' && ch <= 'z') {
            freq[ch - 'a']++;
            if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') vowels++;
            else consonants++;
        } else if (ch >= '0' && ch <= '9') {
            digits++;
        }
    }

    for (i = 0; s2[i] != '\0'; i++) {
        if (s2[i] >= 'a' && s2[i] <= 'z') freq[s2[i] - 'a']--;
    }

    for (i = 0; i < 26; i++) {
        if (freq[i] != 0) isAnagram = 0;
    }

    printf("First word -> Vowels: %d, Consonants: %d, Digits: %d\n", vowels, consonants, digits);
    printf("Anagram check: %s\n", isAnagram ? "Yes" : "No");
    return 0;
}

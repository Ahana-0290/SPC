/* Write a program to print the following patterns: a) Left-aligned pyramid of '*' b) Right-aligned pyramid of '*' */
#include <stdio.h>

int main() {
    int rows = 6;

    printf("Pattern (a):\n");
    for (int i = 1; i <= rows; i++) {
        for (int j = 1; j <= i; j++) {
            printf("*");
        }
        printf("\n");
    }

    printf("\nPattern (b):\n");
    for (int i = 1; i <= rows; i++) {
        for (int s = 1; s <= rows - i; s++) {
            printf(" ");
        }
        for (int j = 1; j <= i; j++) {
            printf("*");
        }
        printf("\n");
    }
    return 0;
}

/* Write a C program to find the sum of main diagonal and secondary diagonal elements of a square matrix. */
#include <stdio.h>

int main() {
    int mat[3][3] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    int mainDiag = 0, secDiag = 0, n = 3;

    for (int i = 0; i < n; i++) {
        mainDiag += mat[i][i];
        secDiag += mat[i][n - 1 - i];
    }

    printf("Main diagonal sum = %d\n", mainDiag);
    printf("Secondary diagonal sum = %d\n", secDiag);
    return 0;
}

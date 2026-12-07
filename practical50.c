/* Practice while an array of integers is given, find all duplicates in the array. */
#include <stdio.h>

int main() {
    int arr[] = {4, 2, 7, 4, 8, 2, 9, 7};
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("Duplicate elements: ");
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                printf("%d ", arr[i]);
                break;
            }
        }
    }
    printf("\n");
    return 0;
}

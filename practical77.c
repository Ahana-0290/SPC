/* Write a C program to search for an element in a one-dimensional array using Linear Search. */
#include <stdio.h>

int main() {
    int arr[] = {14, 27, 8, 42, 19, 33};
    int n = 6, key, found = -1;

    printf("Enter element to search: ");
    scanf("%d", &key);

    for (int i = 0; i < n; i++) {
        if (arr[i] == key) {
            found = i;
            break;
        }
    }

    if (found != -1)
        printf("Element found at index %d\n", found);
    else
        printf("Element not found\n");

    return 0;
}

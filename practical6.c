//binary search//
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

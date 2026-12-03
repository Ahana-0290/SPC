//linear search//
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


}

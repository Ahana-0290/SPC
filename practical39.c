/* Create a program to count the digits in a number and then print the reverse of the number also. */
#include <stdio.h>

int main() {
    int num, temp, count = 0, rev = 0;
    printf("Enter an integer: ");
    scanf("%d", &num);

    temp = num;
    if (temp == 0) count = 1;

    while (temp != 0) {
        rev = rev * 10 + (temp % 10);
        temp /= 10;
        count++;
    }

    printf("Total digits: %d\n", count);
    printf("Reversed number: %d\n", rev);
    return 0;
}

/* Write a C program to check whether a given string is a palindrome without using library reverse functions. */
#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    printf("Enter a string: ");
    scanf("%s", str);

    int len = strlen(str), isPal = 1;
    for (int i = 0; i < len / 2; i++) {
        if (str[i] != str[len - 1 - i]) {
            isPal = 0;
            break;
        }
    }

    if (isPal)
        printf("'%s' is a Palindrome.\n", str);
    else
        printf("'%s' is not a Palindrome.\n", str);

    return 0;
}

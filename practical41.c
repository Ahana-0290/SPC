/* Write the following programs using switch case statement: (i) To check that an input alphabet is vowel or consonant (ii) To check whether a number is positive, negative or zero */
#include <stdio.h>
#include <ctype.h>

int main() {
    char ch;
    printf("Enter an alphabet: ");
    scanf(" %c", &ch);

    switch (tolower(ch)) {
        case 'a': case 'e': case 'i': case 'o': case 'u':
            printf("%c is a Vowel.\n", ch);
            break;
        default:
            if (isalpha(ch)) printf("%c is a Consonant.\n", ch);
            else printf("Not an alphabet.\n");
    }

    int num;
    printf("Enter a number: ");
    scanf("%d", &num);

    switch ((num > 0) - (num < 0)) {
        case 1:  printf("%d is Positive.\n", num); break;
        case -1: printf("%d is Negative.\n", num); break;
        case 0:  printf("Number is Zero.\n"); break;
    }
    return 0;
}

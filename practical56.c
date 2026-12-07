/* Write a menu driven program to show the use of in-built string functions like strlen, strcat, strcpy, strcmp, strrev etc. */
#include <stdio.h>
#include <string.h>

void reverseString(char str[]) {
    int len = strlen(str);
    for (int i = 0; i < len / 2; i++) {
        char temp = str[i];
        str[i] = str[len - 1 - i];
        str[len - 1 - i] = temp;
    }
}

int main() {
    int choice;
    char s1[100] = "Chitkara", s2[100] = "University", temp[100];

    printf("1. strlen\n2. strcat\n3. strcpy\n4. strcmp\n5. strrev\nEnter choice: ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            printf("Length of '%s' = %zu\n", s1, strlen(s1));
            break;
        case 2:
            strcat(s1, s2);
            printf("Concatenated: %s\n", s1);
            break;
        case 3:
            strcpy(temp, s1);
            printf("Copied string: %s\n", temp);
            break;
        case 4:
            printf("Comparison result: %d\n", strcmp(s1, s2));
            break;
        case 5:
            reverseString(s1);
            printf("Reversed: %s\n", s1);
            break;
        default:
            printf("Invalid choice.\n");
    }
    return 0;
}

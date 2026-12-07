/* Create a program that calculates grades based on marks using if-else and else-if ladder. Implement a switch-case for displaying grade remarks. */
#include <stdio.h>

int main() {
    int marks;
    char grade;

    printf("Enter marks (0-100): ");
    scanf("%d", &marks);

    if (marks >= 90) grade = 'A';
    else if (marks >= 75) grade = 'B';
    else if (marks >= 60) grade = 'C';
    else if (marks >= 50) grade = 'D';
    else grade = 'F';

    printf("Grade: %c - ", grade);
    switch (grade) {
        case 'A': printf("Excellent!\n"); break;
        case 'B': printf("Very Good!\n"); break;
        case 'C': printf("Good!\n"); break;
        case 'D': printf("Pass!\n"); break;
        default:  printf("Fail - Needs Improvement.\n");
    }
    return 0;
}

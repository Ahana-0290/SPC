/* Declare variables of different types (int, float, char) and constants. Assign values and print them. Experiment with naming conventions and scope. */
#include <stdio.h>

int globalVar = 100;

int main() {
    int studentAge = 19;
    float average_score = 88.5f;
    char grade = 'A';
    const int MAX_MARKS = 100;

    {
        int localBlockVar = 50;
        printf("Block variable: %d\n", localBlockVar);
    }

    printf("Global: %d | Age: %d | Avg: %.1f | Grade: %c | Max: %d\n",
           globalVar, studentAge, average_score, grade, MAX_MARKS);
    return 0;
}

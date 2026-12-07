/* Write a C program to add two time periods (hours, minutes, and seconds) using a structure. */
#include <stdio.h>

struct Time {
    int hours;
    int minutes;
    int seconds;
};

int main() {
    struct Time t1 = {2, 45, 50}, t2 = {3, 30, 25}, sum;

    sum.seconds = t1.seconds + t2.seconds;
    sum.minutes = t1.minutes + t2.minutes + (sum.seconds / 60);
    sum.seconds %= 60;
    sum.hours = t1.hours + t2.hours + (sum.minutes / 60);
    sum.minutes %= 60;

    printf("Total Time = %02d:%02d:%02d\n", sum.hours, sum.minutes, sum.seconds);
    return 0;
}

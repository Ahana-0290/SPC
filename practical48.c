/* Experiment with auto, static, register, and extern variables. */
#include <stdio.h>

int extVar = 50;

void demoStatic() {
    static int count = 0;
    count++;
    printf("Static count = %d\n", count);
}

int main() {
    auto int a = 10;
    register int regVar = 20;
    extern int extVar;

    printf("auto: %d | register: %d | extern: %d\n", a, regVar, extVar);
    demoStatic();
    demoStatic();
    return 0;
}

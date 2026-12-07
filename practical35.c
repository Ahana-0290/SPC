/* Write a program to evaluate each of the following equations. (i) V = u + at. (ii) S = ut+1/2at2 (iii) T=2*a+√b+9c (iv) H=√b2+p2 */
#include <stdio.h>
#include <math.h>

int main() {
    double u = 5, a = 2, t = 4, b = 16, c = 3, p = 12;

    double V = u + a * t;
    double S = (u * t) + (0.5 * a * t * t);
    double T = (2 * a) + sqrt(b) + (9 * c);
    double H = sqrt((b * b) + (p * p));

    printf("(i)   V = %.2lf\n", V);
    printf("(ii)  S = %.2lf\n", S);
    printf("(iii) T = %.2lf\n", T);
    printf("(iv)  H = %.2lf\n", H);
    return 0;
}

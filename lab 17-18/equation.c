#include <stdio.h>
#include <math.h>

int main()
{
    double u = 5, a = 2, t = 3;
    double b = 16, c = 2, p = 3;
    double V = u + a * t;
    double S = u * t + 0.5 * a * t * t;
    double T = 2 * a + sqrt(b) + 9 * c;
    double H = sqrt(b * b + p * p);

    printf("V = %.2f\nS = %.2f\nT = %.2f\nH = %.2f\n", V, S, T, H);
    return 0;
}
#include <stdio.h>

struct Complex {
    float real;
    float imag;
};

int main()
{
    struct Complex a = {3, 4}, b = {2, 5}, sum;
    sum.real = a.real + b.real;
    sum.imag = a.imag + b.imag;

    printf("Sum = %.1f + %.1fi", sum.real, sum.imag);
    return 0;
}
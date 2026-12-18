#include <stdio.h>

int main()
{
    int a = 10, b = 3;
    short int s = 12;
    long int l = 50000;
    unsigned int u = 25;
    double d = 12.5;

    printf("Size of int: %zu bytes\n", sizeof(int));
    printf("Size of short: %zu bytes\n", sizeof(s));
    printf("Size of long: %zu bytes\n", sizeof(l));
    printf("Size of unsigned: %zu bytes\n", sizeof(u));
    printf("Size of double: %zu bytes\n", sizeof(d));
    printf("Sum = %d, Division = %d", a + b, a / b);
    return 0;
}
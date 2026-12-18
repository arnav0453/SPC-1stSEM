#include <stdio.h>

long long factorial(int n)
{
    long long f = 1;
    int i;
    for (i = 1; i <= n; i++) f *= i;
    return f;
}

int isPrime(int n)
{
    int i;
    if (n < 2) return 0;
    for (i = 2; i * i <= n; i++)
        if (n % i == 0) return 0;
    return 1;
}

void swap(int *a, int *b)
{
    int temp = *a; *a = *b; *b = temp;
}

int main(void)
{
    int x = 5, y = 9;
    printf("Factorial of 5 = %lld\n", factorial(5));
    printf("17 is prime: %s\n", isPrime(17) ? "Yes" : "No");

    printf("Before swap: x = %d, y = %d\n", x, y);
    swap(&x, &y);
    printf("After swap: x = %d, y = %d\n", x, y);
    return 0;
}
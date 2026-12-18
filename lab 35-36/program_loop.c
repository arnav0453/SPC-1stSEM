#include <stdio.h>

int main()
{
    int i, a = 0, b = 1, next, n, sum = 0;

    printf("First 10 Fibonacci numbers: ");
    for (i = 0; i < 10; i++) {
        printf("%d ", a);
        next = a + b; a = b; b = next;
        
    }printf("\n");

    printf("\nEnter N: ");
    scanf("%d", &n);
    for (i = 2; i <= n; i += 2) sum += i;
    printf("Sum of even numbers = %d\n", sum); printf("\n");

    for (i = 1; i <= 10; i++) {
        if (i == 3) continue;
        if (i == 8) break;
        printf("%d ", i);
    }

    i = 0;
start:
    i++;
    if (i <= 3) { printf("\nGoto: %d", i); goto start; }
    return 0;
}
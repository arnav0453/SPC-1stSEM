#include <stdio.h>

int main()
{
    int n, temp, count = 0, reverse = 0;
    printf("Enter a number: ");
    scanf("%d", &n);
    temp = n;

    if (temp == 0) count = 1;
    while (temp != 0) {
        count++;
        reverse = reverse * 10 + temp % 10;
        temp /= 10;
    }

    printf("Number of digits = %d\nReverse = %d\n", count, reverse);
    return 0;
}
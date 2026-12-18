#include <stdio.h>

int main()
{
    int a = 10, b = 3;
    printf("a + b = %d\n", a + b);
    printf("a > b = %d\n", a > b);
    printf("(a > 5 && b < 5) = %d\n", a > 5 && b < 5);
    a += 2;
    printf("After a += 2: %d\n", a);
    printf("a++ = %d\n", a++);
    printf("a-- = %d\n", a--);
    printf("a & b = %d\n", a & b);
    return 0;
}
#include<stdio.h>

int main()
{
    int x;
    printf("Enter a character :");
    x = getchar();
    printf("%c", x);
    putchar(x);
    return 0;
}

// in place of scanf we use getchar
// and in place of printf we use putchar
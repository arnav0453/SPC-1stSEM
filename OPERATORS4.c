#include <stdio.h>

int main()
{
    int a, b;

    printf("Enter Two Numbers: ");
    scanf("%d %d", &a, &b);
    
    printf("(a > 0) && (b > 0) = %d\n", (a > 0) && (b > 0));
    printf("(a > 0) || (b > 0) = %d\n", (a > 0) || (b > 0));
    printf("!(a > 0) = %d\n", !(a > 0));
    printf("!(b > 0) = %d\n", !(b > 0));

    return 0;
}
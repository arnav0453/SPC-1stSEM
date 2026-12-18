#include<stdio.h>

int main()
{
    int a,Sum;
    scanf("%d", &a);

    Sum = ((a%1000)/10)%10 + a%10;
    printf("Sum of 1st and 2nd digit is %d", Sum);

    return 0;
}
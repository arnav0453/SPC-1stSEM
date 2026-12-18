#include<stdio.h>

int main()
{
    int a = 3;
    int b = 5;

    printf("Sum of two numbers is :");
    printf("%d\n", a+b);

    printf("Substraction of two numbers is :");
    printf("%d\n", a-b);

    printf("Multiplication of two numbers is :");
    printf("%d\n", a*b);

    printf("Division of two numbers is :");
    //printf("%d\n", a%b);
    printf("%d\n", a/b);

    printf("Post Increment of number is :");
    printf("%d\n", a++);

    printf("Pre Increment of number is :");
    printf("%d\n", ++b);

    return 0;
}
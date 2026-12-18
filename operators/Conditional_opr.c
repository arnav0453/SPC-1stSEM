#include<stdio.h>

int main()
{
    int a = 10;
    int b = 20;
    int c;

    c = (a>b)?a:b;
    printf("%d\n", c);
    if(a>b)
    {
        printf("A is Greater");

    }
    else
    {
        printf("B is Greater");
    }
    return 0;
}
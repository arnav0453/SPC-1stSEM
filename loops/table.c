#include<stdio.h>

int main()
{
    int x,y;
    int product;

    printf("Enter table no. :");
    scanf("%d%d", &x,&y);

    for(y=1; y<=5; y++)
    {
        product = x*y;
        printf("%d x %d = %d\n", x,y,product);
    }

    return 0;
}
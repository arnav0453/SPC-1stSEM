#include<stdio.h>

int DescendingOrder(int n)
{
    if(n==0)
    {
        return 0;
    }
    printf("%d", n);
    DescendingOrder(n-1);
}
int main()
{
    DescendingOrder(5);
    return 0;
}
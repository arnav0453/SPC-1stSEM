#include<stdio.h>

int DescendingOrder(int n)
{
   if(n==0)
   {
    return 0;
   }
   return DescendingOrder(n-1);
}
int main()
{
    printf("%d", DescendingOrder(6));
    return 0;
}
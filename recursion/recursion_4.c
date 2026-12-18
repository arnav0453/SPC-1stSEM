#include<stdio.h>

int multiplicationOrder(int n)
{
   if(n==0)
   {
    return 1;
   }
   return n*multiplicationOrder(n-1);
}
int main()
{
    printf("%d", multiplicationOrder(6));
    return 0;
}
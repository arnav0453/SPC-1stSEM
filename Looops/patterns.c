#include<stdio.h>

int main()
{
    for(int i=1; i<=5; i++)                  // i basically tells the rows
    {
        for(int j=1; j<=5; j++)              //  j basically tells the colomns
        {
            printf("%d ",i);
        }
        printf("\n");
    }
    return 0;
}
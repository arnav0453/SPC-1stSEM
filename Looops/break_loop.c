#include<stdio.h>

int main()
{
    for(int i=1; i<=5; i++)
    {
        for(int j=1; j<=5; j++)
        {
            if(j==3)
            {
                break;
            }
            printf("%d",i);
        }
        printf("\n");
    }
    return 0;
}
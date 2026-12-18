#include<stdio.h>

int main()
{
    int a,code=1234, attempts;
    
    while(attempts<4)
    {
        scanf("%d", &a);
        if(a==code)
        {
            printf("access granted");
        } 
        else
        {
            printf("access denied");
        }
    }

    return 0;
}
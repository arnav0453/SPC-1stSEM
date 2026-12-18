#include<stdio.h>

int main()
{
    
    int n[10],i;

    for(i=0; i<10; i++)
    {
        printf("Index %d number is :", i+1);
        scanf("%d", &n[i]);
    }

    return 0;
} 
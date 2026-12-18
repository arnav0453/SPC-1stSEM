#include<stdio.h>

int main()
{
    int i,n,sum=0;
    printf("Enter any number :");
    scanf("%d", &n);

    for(i=1; i<=n; i++)
    {
        printf("%d\n", i);
        sum = sum + i;
    }
    
    
    printf("Addition of all numbers is %d", sum);

    return 0;
}
#include<stdio.h>

int main()
{
    int a,reverse;
    scanf("%d", &a);
    
    reverse=(a%10)*1000 + (a/10)%10*100 + (a/100)%10*10 + a/1000;

    printf("reverse no. is %d", reverse);
    return 0;
}
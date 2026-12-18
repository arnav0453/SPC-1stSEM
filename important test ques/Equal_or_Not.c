#include<stdio.h>

int main()
{
    int a,b;
    scanf("%d %d", &a,&b);

    ((a^b)==0)?printf("Equal"):printf("Not Equal");

    return 0;
}
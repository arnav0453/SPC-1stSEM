#include<stdio.h>

int main()
{
    int a,b,c,d,e,Unique;
    scanf("%d %d %d %d %d", &a,&b,&c,&d,&e);

    Unique = a^b^c^d^e;
    printf("Unique = %d", Unique);


    return 0;
}       
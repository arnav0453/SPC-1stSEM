#include<stdio.h>
int changevalue(int *a, int *b)
{
    *a=123, *b=456;
}

int main()
{
    int a=10,b=20;
    printf("%d %d\n",a,b);
    changevalue(&a,&b);
    printf("%d %d\n",a,b);
    return 0;
}









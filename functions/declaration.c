#include<stdio.h>
int printmyname(int a, int b)
{
    //printf("Hello World");       
    printf("%d", a+b);
}

int main()
{
    int a,b;
    scanf("%d %d", &a, &b);
    printmyname(a,b);              
    return 0;
}    
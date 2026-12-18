#include<stdio.h>

int main()
{
    const int a=10;
    printf("%d", a);

    //a=20;
    printf("%d", a);
    return 0;
}

    /* if we want to print the both constant then we need only int , 
    but if we want to print only once canstant then we use (const) . */
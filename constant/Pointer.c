#include<stdio.h>

int main()
{
    int a = 10;
    int b = 20;
    int c = 30;
    int d = 40;
    int myarray[10];

    myarray[0] = 'a';
    myarray[1] = 'b';
    myarray[2] = 'c';
    myarray[3] = 'd';

    printf("%d\n", myarray[1]);

    printf("%d\n", &a);
    printf("%d\n", &b);
    printf("%d\n", &c);
    printf("%d\n", &d);

    int *e = &a;
    printf("%d", *e);
    
    return 0;
}

/* Pointer is a variable that stores the address of 
another variable rather than storing a direct value */
#include<stdio.h>

int main()
{
    int a,b;

    printf("ENTER TWO NUMBERS :");
    scanf("%d%d", &a,&b);

    printf("For (a>0) && (b>0) :");
    printf("%d\n", (a>0) && (b>0));

    printf("For (a>0) || (b>0) :");
    printf("%d\n", (a>0) || (b>0));

    printf("For !(a>0) :");
    printf("%d\n", !(a>0));



    return 0;
}
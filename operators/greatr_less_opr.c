#include<stdio.h>

int main()
{
    int a,b;

    printf("ENTER TWO NUMBERS :");
    scanf("%d%d", &a,&b);

    printf("Less than opr :");
    printf("%d\n", a<=b);

    printf("greater than opr :");
    printf("%d\n", a>=b);

    printf("Equals to opr :");
    printf("%d\n", a==b);

    printf("Not Equals to opr :");
    printf("%d\n", a!=b);

    return 0;
}
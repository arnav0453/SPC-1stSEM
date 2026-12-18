#include<stdio.h>

int main()
{
    int a;

    printf("ENTER NUMBER :");
    scanf("%d", &a);

    printf("Post Decrement of a is :");
    printf("%d\n", a--);

    printf("Pre Decrement of b is :");
    printf("%d\n", --a);
    return 0;
}
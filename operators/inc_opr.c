#include<stdio.h>

int main()
{

    int a;

    printf("ENTER NUMBER :");
    scanf("%d", &a);

    printf("Post Increment of a is :");
    printf("%d\n", a++);

    printf("Pre Increment of a is :");
    printf("%d\n", ++a);

    return 0;
}
#include<stdio.h>

int main()
{
    int number;
    scanf("%d", &number);

    if(number%2==0)
    {
        printf("It is even number");
    }
    else 
    {
        printf("It is odd number");
    }
    return 0;
}
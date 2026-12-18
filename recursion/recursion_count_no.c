#include<stdio.h>

int CountNoOfDigit(int n)
{
    if(n>0 && n<10)
    {
        return 1;
    }
    return 1+CountNoOfDigit(n/10);
}
int main()
{
    printf("%d", CountNoOfDigit(276590457));
    return 0;
}
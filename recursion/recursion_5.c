#include <stdio.h>

int power(int b, int e)
{
    if (e == 0)
    {
        return 1;
    }
    return b * power(b, e - 1);    
}

int main()
{    
    printf("2 to the power 5 = %d", power(2,5));

    return 0;
}
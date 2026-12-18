#include<stdio.h>

int main()
{
    int i, temp, x[] = {34,2,7,56,26,9};
    int length = sizeof(x)/sizeof(x[0]);

    printf("\n================\n");
    for(i=0; i<length; i++)
    {
        printf("%d ", x[i]);
    }
    for(i=0; i<length; i++)
    {
        if(x[i] > x[i+1])
        {
            temp = x[i];
            x[i] = x[i+1];
            x[i+1] = temp;
        }
    }
    printf("\n================\n");
    
    for(i=0; i<length; i++)
    {
        printf("%d ", x[i]);
    }
    return 0;
}
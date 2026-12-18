#include<stdio.h>

int main()
{
    int i, j, temp, x[] = {34,2,7,56,26,9};
    int length = sizeof(x)/sizeof(x[0]);

    printf("\n================\n");
    for(i=0; i<length; i++)
    {
        printf("%d ", x[i]);
    }

    for(i=0; i<length; i++)
    {
        for(j=0; j<length; j++)
        {
            if(x[i] > x[j])
            {
                temp = x[i];
                x[i] = x[j];
                x[j] = temp;
            }
        }
    }
    printf("\n=================\n");
    
    for(i=0; i<length; i++)
    {
        printf("%d ", x[i]);
    }
    return 0;
}
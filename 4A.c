#include<stdio.h>
int main()
{
    int b[10], sum=0, max=0, min;
    for(int i=0; i<3; i++)
    {
        scanf("%d", &b[i]);
    }
    min = b[0];
    for(int j=0; j<3; j++)
    {
        printf("%d", b[j]);
        sum = sum + b[j];
        if(max < b[j])
        {
            max = b[j];
        }
        if(min > b[j])
        {
            min = b[j];
        }
    }
    printf("\n%d %d %d", sum, max, min);   
    return 0;
}
#include<stdio.h>
int main()
{
    int n;
    char b[100], max;
    scanf("%d", &n);
    for(int i=0; i<n; i++)
    {
        scanf(" %c", &b[i]);
    }
    max = b[0];
    for(int j=1; j<n; j++)
    {
        if(b[j] > max)
        {
            max = b[j];
        }
    }
    printf("Greatest character = %c", max);
    return 0;
}
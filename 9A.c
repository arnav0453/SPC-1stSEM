#include<stdio.h>
int main()
{
    int n;
    char b[100], temp;
    scanf("%d", &n);
    for(int i=0; i<n; i++)
    {
        scanf(" %c", &b[i]);
    }
    for(int i=0; i<n; i++)
    {
        for(int j=0; j<n-i-1; j++)
        {
            if(b[j] > b[j+1])
            {
                temp = b[j];
                b[j] = b[j+1];
                b[j+1] = temp;
            }
        }
    }
    for(int i=0; i<n; i++)
    {
        printf("%c ", b[i]);
    }
    return 0;
}
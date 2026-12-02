#include<stdio.h>
int main()
{
    int n, b[10], position;
    scanf("%d", &n);
    for(int i=0; i<n; i++)
    {
        scanf("%d", &b[i]);
    }
    printf("\n============\n");
    scanf("%d", &position);
    printf("\n============\n");
    for(int j=position; j<n-1; j++)
    {
        b[j] = b[j+1];
    }
    n--;
    for(int k=0; k<n; k++)
    {
        printf("%d ", b[k]);
    }
    return 0;
}
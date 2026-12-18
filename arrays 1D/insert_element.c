#include<stdio.h>

int main()
{
    int i, j, n, b[10], sum=0, max=0, min, newElement, position;
    scanf("%d", &n);
    for(i=0; i<n; i++)
    {
        scanf("%d", &b[i]);
    }

    printf("\n============\n");
    scanf("%d %d", &newElement, &position);
    printf("\n============\n");

    for(j=n; j<position; j--)
    {
        b[j] = b[j-1];
    }

    b[position] = newElement;
    printf("\n============\n");
    
    for(i=0; i<=n; i++)
    {
        printf("%d ", b[i]);
    }
    return 0;
}
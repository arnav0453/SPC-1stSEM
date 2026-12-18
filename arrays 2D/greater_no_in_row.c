#include<stdio.h>

int main()
{
    int n,i,j,temp,max;
    scanf("%d", &n);

    int TwoD[n][n] , Trans[n][n];
    for(i=0; i<n; i++)
    {
        for(j=0; j<n; j++)
        {
            scanf("%d", &TwoD[i][j]);
        }
    }

    printf("\n============================\n");
    
    for(i=0; i<n; i++)
    {
        for(j=0; j<n; j++)
        {
            printf("%d ", TwoD[i][j]);
        }
        printf("\n");
    }
    
    printf("\n============================\n");

    for(i=0; i<n; i++)
    {
        max = TwoD[i][0];
        for(j=0; j<n; j++)
        {
            if(max < TwoD[i][j])
            {
                max = TwoD[i][j];
            }
        }
        printf("%d ", max);
    }

    
    return 0;
}
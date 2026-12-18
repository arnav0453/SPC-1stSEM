#include<stdio.h>

int main()
{
    int n,i,j,temp;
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
        for(j=i+1; j<n; j++)
        {
            temp = TwoD[i][j];
            TwoD[i][j] = TwoD[j][i];
            TwoD[j][i] = temp;
        }
        printf("\n");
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
    return 0;
}
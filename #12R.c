#include<stdio.h>
int main()
{
    int R,C;
    scanf("%d %d", &R, &C);
    printf("\n===========================\n");
    int TwoD[R][C];
    for(int i=0; i<R; i++)
    {
        for(int j=0; j<C; j++)
        {
            scanf("%d", &TwoD[i][j]);
        }
    }
    printf("\n===========================\n");
    for(int i=0; i<R; i++)
    {
        for(int j=0; j<C; j++)
        {
            printf("%d ", TwoD[i][j]);
        }
        printf("\n");
    }
    printf("\n===========================\n");
    return 0;
}
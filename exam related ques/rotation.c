#include<stdio.h>

int main()
{
    int r,c,i,j, total, r1, r2, c1, c2, temp;
    scanf("%d %d", &r, &c);

    printf("\n============================\n");
    int a[r][c];
    for(i=0; i<r; i++)
    {
        for(j=0; j<c; j++)
        {
            scanf("%d", a[i][j]);
        }
    }

    printf("\n============================\n");

    for(i=0; i<r; i++)
    {
        for(j=0; j<c; j++)
        {
            printf("%d", a[i][j]);
        }
    }

    total = r*c;
    printf("\n============================\n");
    for(int k=0; k<total/2; k++)
    {
        r1 = k/c;
        r1 = k%c;
        r2 = total-1-k/c;
        r2 = (total-1-k)%c;

        temp = a[r1][c1];
        a[r1][c1] = a[r2][c2];
        a[r2][c2] = temp;
    }

    printf("\n============================\n");

    for(i=0; i<r; i++)
    {
        for(j=0; j<c; j++)
        {
            printf("%d", a[i][j]);
        }
    }
    return 0;
}
#include <stdio.h>
int main()
{
    int i, j;
    for(i = 1; i <= 7; i++)
    {
        for(j = 1; j <= 6; j++)
        {
            if((i <= 2 && j >= 5) ||
               (i == 3 && j >= 3) ||
               (i >= 4 && i <= 6 && (j == 2 || j == 6)) ||
               (i == 7 && j >= 3 && j <= 5))
            {
                printf("* ");
            }
            else
            {
                printf("  ");
            }
        }
        printf("\n");
    }
    return 0;

#include <stdio.h>
int main()
{
    int i, j;
    for(i = 1; i <= 9; i++)
    {
        for(j = 1; j <= 9; j++)
        {
            if(j == 1 || 
               (i == 1 && j <= 7) ||
               (i == 4 && j <= 7) ||
               (j == 7 && i <= 4) ||
               (i == j && i >= 5))
            {
                printf(" * ");
            }
            else
            {
                printf("   ");
            }
        }

        printf("\n");
    }
    return 0;
}
#include <stdio.h>
int main()
{
    int i, j;
    for(i = 1; i <= 9; i++)
    {
        for(j = 1; j <= 9; j++)
        {
            if((i == j && i <= 4) ||
               (i + j == 10 && i <= 4) ||
               (j == 5 && i >= 5))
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
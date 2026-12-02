#include<stdio.h>

int main()
{
    int OneD[5] = {15,45,18,07,69};
    int TwoD[2][3] = {
                        {21,31,41},
                        {12,13,14}
                     };
    
    // printf("%d\n",TwoD[0][1]);
    // printf("%d\n",TwoD[1][2]);
    for(int i=0; i<2; i++)
    {
        for(int j=0; j<3; j++)
        {
            printf("[%d,%d] %d" ,i,j,TwoD[i][j]);
        }
        printf("\n");
    }

    return 0;
}
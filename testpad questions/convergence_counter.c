#include<stdio.h>

int main()
{
    int n, i, j, arr[4], var, swap, counter=0;
    scanf("%d", &n);
    if(n == 6174)
    {
        printf("0");
        return 0;
    }
    var = n;
    for(i=0; i<4; i++)
    {
        arr[i] = n % 10;
        var = var / 10;
    }

    if(arr[0] == arr[1] && arr[1] == arr[2] && arr[2] == arr[3])
    {
        printf("-1");
        return 0;
    }

    while(n != 6174)
    {
        for(i=0; i<4; i++)
        {
            arr[i] = n % 10;
            n = n / 10;
        }
        for(i=0; i<4; i++)
        {
            for(j=i+1; j<4; j++)
            {
                if(arr[i] > arr[j])
                {
                    swap = arr[i];
                    arr[i] = arr[j];
                    arr[j] = swap;
                }
            }
        }
        int ascending=0, descending=0;
        for(i=0; i<4; i++)
        {
            ascending = ascending*10 + arr[i];
            descending = descending*10 + arr[3-i];
        }
        n = descending - ascending;
        counter++;
    }
    printf("%d", counter);

    return 0;
}
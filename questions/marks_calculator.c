#include<stdio.h>

int main()
{
    int English, Mathematics, Computer_science, Total=0;
    float Average;
    
    printf("Enter marks of English , MAthematics , Computer_science :");
    scanf("%d%d%d", &English, &Mathematics, &Computer_science);

    Total = English + Mathematics + Computer_science;
    printf("Total marks of all subjects is %d\n", Total);

    Average = Total/3;
    printf("Average of all three subjets is %f", Average);

    return 0;
}
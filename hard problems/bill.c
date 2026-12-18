#include<stdio.h>

int main()
{
    int Unit_Consume,Bill_Amount=0;
    float Surcharge;

    printf("Enter Unit Consume :");
    scanf("%d", &Unit_Consume);

    
    if(Unit_Consume<=100)
    {
        printf("Bill Amount is %d", Unit_Consume*2);
    }
    
    else if(100<Unit_Consume<=300)
    {
        printf("Bill Amount is %d", (100*2) + (Unit_Consume - 100)*3);
    }

    else if(300<Unit_Consume<=600)
    {
        printf("Bill Amount is %d", (100*2) + (200*3) + (Unit_Consume - 300)*5);
    }

    else if(600<Unit_Consume<=1200)
    {
        printf("Bill Amount is %d", (100*2) + (200*3) + (300*5) + (Unit_Consume - 600)*7);
    }

    else if (Bill_Amount>2000)
    {
        Surcharge = Bill_Amount * 0.10;
        Bill_Amount += Surcharge;
        printf("If bill exceeds 2000 then it add 10 Percentage Surcharge , that is %.2f", Bill_Amount);
    }
    

    return 0;
}
#include<stdio.h>

int main()
{
    int Unit_Consume, Bill_Amount;
    printf("Enter Unit Consumes :");
    scanf("%d", &Unit_Consume);

    Bill_Amount = (Unit_Consume<=100)? Unit_Consume*2;
                  (Unit_Consume<=300)?100*2+ (Unit_Consume-100)*3; 
                  (Unit_Consume<=600)? 100*2 + 200*3 + (Unit_Consume-300)*5;
                  (100*2 + 200*3 + 300*5 + (Unit_Consume-600)*7);
    Surcharge = (Bill_Amount>2000)? Bill_Amount

    return 0;
}
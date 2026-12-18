#include<stdio.h>

int main()
{
    int age,income,riskscore,premium,final_premium;
    scanf("%d %d %d", &age,&income,&riskscore);

    if(age<25)
    {
        premium = 12000;
    }
    else if(age<=34)
    {
        premium = 15000;
    }
    else if(age<=44)
    {
        premium = 18000;
    }
    else if(age<=54)
    {
        premium = 22000;
    }
    else if(age<=64)
    {
        premium = 27000;
    }
    else
    {
        premium = 35000;
    }

    if(riskscore<=20)
    {
        final_premium = premium*0.90;
    }
    else if(riskscore<=50)
    {
        final_premium = premium*0.95;
    }
    else if(riskscore<=80)
    {
        final_premium = premium;
    }
    else
    {
        final_premium = premium*1.15;
    }

    if(income>=1200000)
    {
        final_premium = final_premium + 2000;
    }

    printf("%d", final_premium);

    return 0;
}
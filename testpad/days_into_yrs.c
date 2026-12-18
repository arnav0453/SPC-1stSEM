#include<stdio.h>

int main()
{
    int a,days,year,week;
    printf("Enter days :");
    scanf("%d", &a);
    year = a/365;
    week = (a%365)/7; 
    days = (a%365)%7;
    printf("%d yrs, %d week, %d days", year,week,days);
    return 0;
}
#include<stdio.h>

int main()
{
    char ordertype;
    int priority,amount;
    scanf("%c %d %d", &ordertype,&priority,&amount);

    switch(ordertype=priority)
    {
        case 'R'+0:
            if(amount>=5000)
            {
                printf("Free Standard Delivery: 0");
            }
            else
            {
                printf("Standard Delivery Charge: 100");
            }
            break;

        case 'R'+1:
            if(amount>=3000)
            {
                printf("Priority Delivery: 50");
            }
            else
            {
                printf("Priority Delivery: 100");
            }
            break;
        
        case 'E'+0:
            if(amount>=2000)
            {
                printf("Express Delivery: 0");
            }
            else
            {
                printf("Express Delivery: 150");
            }
            break;

        case 'E'+1:
            if(amount>=5000)
            {
                printf("Express Priority Delivery: 0");
            }
            else
            {
                printf("Express Priority Delivery: 200");
            }
            break;

        case 'B'+0:
            if(amount>=10000)
            {
                printf("Bulk Discount: 10%%");
            }
            else
            {
                printf("Bulk Discount: 5%%");
            }
            break;

        case 'B'+1:
            if(amount>=10000)
            {
                printf("Bulk Dicsount: ");
            }
            else
            {
                printf("Bulk Discount:");
            }
            break;
        

    }
    return 0;
}
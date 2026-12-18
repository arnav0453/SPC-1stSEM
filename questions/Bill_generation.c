#include<stdio.h>

int main()
{
    char Product_Name[99];
    int Quantity;
    int Price, Bill=0;

    printf("Enter Product Name :");
    scanf("%s", &Product_Name);

    printf("Enter Quantity :");
    scanf("%d", &Quantity);

    printf("Enter Price :");
    scanf("%d", &Price);

    Bill = Quantity*Price;
    printf("Total Bill Amount is : %d", &Bill);

    return 0;
}
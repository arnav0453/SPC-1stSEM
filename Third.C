#include <stdio.h>

int main()
{
    char Product[50];
    int Quantity;
    float Price, Total;

    printf("Enter Product Name: ");
    scanf("%s", Product);

    printf("Enter Quantity: ");
    scanf("%d", &Quantity);

    printf("Enter Price Per Item: ");
    scanf("%f", &Price);

    Total = Quantity*Price;

    printf("\n--- BILL DETALS ---\n");
    printf("PRODUCT              : %s\n", Product);
    printf("QUANTITY             : %d\n", Quantity);
    printf("PRICE                : %.2f\n", Price);
    printf("TOTAL BILL AMOUNT    : %.2f\n", Total);

    return 0;
}
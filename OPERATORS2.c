#include <stdio.h>

int main()
{
    int a;

    printf("Enter a number: ");
    scanf("%d", &a);

    printf("Original Value = %d\n", a);
    printf("After Increment = %d\n", ++a);
    printf("Back To Original Value = %d\n", --a);
    printf("After Decrement = %d\n", --a);

    return 0;
}
#include<stdio.h>

int main()
{
    char Name[20];
    int Age;
    float Percentage;
    
    printf("Enter Name :");
    scanf("%s", &Name);

    printf("Enter Age :");
    scanf("%d", &Age);

    printf("Enter PErcentage :");
    scanf("%.2f", &Percentage);

    printf("Student's Information :\n\n");
    printf("Name of Student is %s\n", Name);
    printf("Age of Student is %d\n", Age);
    printf("Percentage of Student is %.2f\n", Percentage);

    return 0;
}
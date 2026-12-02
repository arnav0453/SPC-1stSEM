#include <stdio.h>

int main()
{
    char Name[50];
    int Age;
    float Percentage;

    printf("Enter Student's Name: ");
    scanf("%s", Name);

    printf("Enter Student's Age: ");
    scanf("%d", &Age);

    printf("Enter Student's Percentage: ");
    scanf("%f", &Percentage);

    printf("\n--- STUDENT INFORMATION ---\n");
    printf("NAME         : %s\n", Name);
    printf("AGE          : %d\n", Age);
    printf("PERCENTAGE   : %.2f%%\n", Percentage);

    return 0;
    }
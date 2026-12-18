#include <stdio.h>

int main(void)
{
    char name[50];
    int age;
    float m1, m2, m3;

    printf("Enter name: ");
    scanf("%s", &name);
    printf("Enter age: ");
    scanf("%d", &age);
    printf("Enter marks in three subjects: ");
    scanf("%f %f %f", &m1, &m2, &m3);

    printf("\nName:%s \nAge:%d \nMarks: %.2f, %.2f, %.2f\n", name, age, m1, m2, m3);
    return 0;
}
#include<stdio.h>

int main()
{
    char name[] = "gurpreet";
    int age = 18;
    char grade = 'A';
    float percentage = 84;

    // printf("My name is %s \n", name);
    // printf("My Age is %d Yrs \n", age);
    // printf("My grade is %c \n", grade);
    // printf("My percentage is %.2f \n", percentage);

    printf("My name is %s , My age is %d, I got %c grade, With %.2f percentage", name,age,grade,percentage);

    return 0;
}
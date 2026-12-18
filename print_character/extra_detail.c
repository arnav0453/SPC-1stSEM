#include<stdio.h>

int main()
{
    char name[10];
    int age;
    char grade;
    float percentage;

    printf("What is your name :");
    scanf("%s", &name);
    printf("What is Age :");
    scanf("%d", &age);
    printf("What's your grade :");
    scanf("%c", &grade);
    printf("What is your percentage :");
    scanf("%.2f", &percentage);

    return 0;
}
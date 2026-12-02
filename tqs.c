// QUESTION 1

#include <stdio.h>
int main()
{
    int age, permit;
    scanf("%d %d", &age, &permit);
    if (age < 18)
    {
        printf("You are not eligible to drive.\n");
    }
    else
    if (age >= 18 && permit == 1)
    {
        printf("You are eligible to drive.\n");
    }
    else
    if (age >=18 && age <= 20 && permit == 0)
    {
        printf("You are eligible to drive with a permit.\n");
    }
    else
    if (age >=18 && age <= 21 && permit == 1)
    {
        printf("You are eligible to drive.\n");
    }
    else
    if (age >= 21 && permit == 0)
    {
        printf("You are eligible to drive without a permit.\n");
    }
    else
    if (age >= 21 && permit == 1)
    {
        printf("You are eligible to drive.\n");
    }
    else
    {
        printf("You are not eligible to drive.\n");
    }
    return 0;
}    

// QUESTION 2

#include <stdio.h>

int main() 
{
    int pin;
    int amount;
    int balance;
    if (scanf("%d %d %d", &pin, &amount, &balance) != 3) {
        return 0;
    }
    if (pin != 1234) {
        printf("Invalid PIN\n");
    }
    else if (amount % 500 != 0 || amount <= 0) {
        printf("Invalid Amount\n");
    }
    else if (amount > 20000) {
        printf("Daily Limit Exceeded\n");
    }
    else if (amount > balance) {
        printf("Insufficient Balance\n");
    }
    else {
        printf("Withdrawal Successful\n");
    }
    return 0;
}

// QUESTION 3

#include <stdio.h>

int main()
{
    int marks;
    float income;
    scanf("%d", &marks);
    scanf("%f", &income);
    if (marks >= 90 && income <= 300000)
    {
        printf("Full Scholarship");
    }
    else if (marks >= 75 && income <= 500000)
    {
        printf("Half Scholarship");
    }
    else
    {
        printf("No Scholarship");
    }
    return 0;
}
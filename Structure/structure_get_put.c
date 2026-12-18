#include<stdio.h>
#include<string.h>

struct student
{
    int roll_no;
    char name[20];

};

struct employee
{
    char name[20];
    int ID;
    float salary;
};

int main()
{
    struct student s1;
    printf("Enter Student Name :");
    fgets(s1.name, sizeof(s1.name), stdin);
    printf("Enter roll_no :");
    scanf("%d", &s1.roll_no);
    printf("The name of student is %s and his roll_no is %d\n", s1.name, s1.roll_no);

    struct employee e1;
    printf("Enter Employee Name :");
    //fgets(e1.name, sizeof(e1.name), stdin);

    scanf("%s", e1.name);
    strcpy(e1.name, e1.name);

    printf("Enter Employee ID :");
    scanf("%d", &e1.ID);
    printf("Enter employee salary :");
    scanf("%f", &e1.salary);

    printf("Name of Employee is %s, ID no. is %d, salary of elpoyee is %f\n", e1.name, e1.ID, e1.salary);

    return 0;
}
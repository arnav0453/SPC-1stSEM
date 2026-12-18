#include<stdio.h>
#include<string.h>

struct studentInfo
{
    int id;
    char name[50];
    int rollno;
    float marks;
};
struct teacher
{
    int id;
    char name[50];
};

int main()
{
    int n;
    struct studentInfo s1;
    struct teacher t1;
    s1.id = 102;
    s1.rollno = 446;
    s1.marks = 98.68;
    strcpy(s1.name, "Adit");
    
    t1.id = 4460;
    strcpy(t1.name, "Sushil");

    printf("student info are %d %d %s %f\n", s1.id, s1.rollno, s1.name, s1.marks);
    printf("teacher info are %d %s", t1.id, t1.name);
    return 0;
}
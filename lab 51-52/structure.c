#include <stdio.h>

struct Student {
    int roll;
    char name[30];
    float marks;
};

int main()
{
    struct Student s[2] = {
        {101, "Aman", 86.5},
        {102, "Riya", 91.0}
    };
    int i;

    for (i = 0; i < 2; i++)
        printf("Roll: %d, Name: %s, Marks: %.1f\n", s[i].roll, s[i].name, s[i].marks);
    return 0;
}
#include <stdio.h>
#include <string.h>

struct StudentInfo
{
        int ID;
        char name[100];
        int rollno;
        float marks;
};

int main()
{
    int n;
    scanf("%d",&n);
    struct StudentInfo s1[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d %d %s %f",&s1[i].ID,&s1[i].rollno,&s1[i].name,&s1[i].marks);
    }

    printf("\n=========================\n");

    for(int i=0;i<n;i++)
    {
        printf("%d %d %s %f\n",s1[i].ID,s1[i].rollno,s1[i].name,s1[i].marks);
    }
    return 0;
}
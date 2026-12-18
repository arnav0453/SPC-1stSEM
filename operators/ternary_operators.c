#include<stdio.h>
#include<string.h>

int main()
{
    int age = 15;
    char canvote[] = "Eligible";
    char cannotvote[] = "Not Eligible";

    char result[35];

    strcpy(result,((age>=18)?cannotvote:canvote));
    printf("%s",result);
    
    return 0;
}
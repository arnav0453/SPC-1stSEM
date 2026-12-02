#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>
int main() 
{
    int pid = fork();
    if(pid==0)
    for(int i=0;i<10;i++)
    {
        printf("Child Process:\n ");
    }
    else
    {
        printf("Parent Process:\n ");
    }
    return 0;
}
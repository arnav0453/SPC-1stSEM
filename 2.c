#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>

int main()
{
    int pid = fork();
    if(pid < 0)
    {
        printf("Process Creation Falled\n");
    }
    else if (pid == 0)
    {
        printf("Child Process:\n");
        printf("Child PID: %d\n", getpid());
        printf("Parent Of Child Process Is: %d\n", getppid());
    }
    else
    {
        printf("Parent Process:\n");
        printf("Parent PID: %d\n", getpid());
        printf("Inside Parent Block:Child PID: %d\n", pid);
        printf("Parent Of Parent Process Is: %d\n", getppid());
    }
    return 0;
}
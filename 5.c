#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>

int main()
{
    int pid=fork();
    if(pid==0) {
        printf("Child Process before exec\n");
        execl("/bin/ls", "ls", "-l", NULL);
        printf("This will not execute\n");
    }
    else {
        wait(NULL);
        printf("Parent Process after child completes\n");
    }
    return 0;
}
#include <stdio.h>
#include <unistd.h>

int main()
{
    printf("Before exec\n");
    execl("/bin/ls", "ls", "-l", NULL);
    execl("./3", "3", NULL);
    char * args[] = {"1", NULL}; execv("./1", args);
    printf("After exec(This will not execute)\n");
    return 0;
}
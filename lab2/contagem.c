#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>

int main()
{
    pid_t pid, pid2;
    pid = fork();
    if (pid == 0)
        pid = fork();
    if(pid>0)
        pid2 = fork();
    printf ("Hello, World!\n");
    return 0;
}

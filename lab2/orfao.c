#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>

int main() {
    pid_t pid = fork();
    if (pid < 0)
    {
        fprintf(stderr, "Erro ao criar um novo processo\n");
        return 1;
    }
    if (pid > 0)
    {
        printf("Sou um processo pai!\n");
        printf("Criei um filho\n");
        return 0;
    }
    else
    {
        sleep(10);
        printf("Sou o processo filho\n");
    }
    return 0;
}
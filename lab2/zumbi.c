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
    if (pid == 0)
    {
        printf("Sou um processo filho, teminando!\n");
        return 0;
    }
    else
    {
        printf("Sou o processo pai\n");
        sleep(30);
    }
    return 0;
}
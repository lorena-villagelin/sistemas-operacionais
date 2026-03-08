#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>

int main() {
  pid_t pid = fork();

  if (pid < 0) {
    fprintf(stderr, "Erro ao criar um novo processo!\n");
    return 1;
  }

  if (pid == 0) {
    printf("Filho vai executar o programa hello\n");
    execl("./hello", "hello", NULL);
    perror("Erro no exec");
  }
  else {
    wait(NULL);
    printf("Filho terminou.\n");
  }
  return 0;
}

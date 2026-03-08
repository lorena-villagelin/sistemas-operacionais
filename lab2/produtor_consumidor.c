#include <stdio.h>
#include <string.h>
#include <fcntl.h>
#include <sys/stat.h>
#include <sys/mman.h>
#include <unistd.h>
#include <sys/wait.h>

int main()
{
    pid_t pid;
    const int SIZE = 4096;
    const char *name = "/prod_cons";

    int shm_fd;
    char *ptr;

    shm_fd = shm_open(name, O_CREAT | O_RDWR, 0666);
    ftruncate(shm_fd, SIZE);

    ptr = mmap(0, SIZE, PROT_READ | PROT_WRITE, MAP_SHARED, shm_fd, 0);

    pit_t pid = fork();

    if (pid == 0) {

        sprintf(ptr, "Mensagem enviada pelo processo filho\n");

        return 0;
    }
    else {

        wait(NULL);

        printf("Pai leu da memoria: %s", (char *)ptr);

        shm_unlink(name);
    }

    return 0;
}

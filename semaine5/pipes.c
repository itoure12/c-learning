#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>
#include <string.h>

int main() {

    int fd[2];

    pipe(fd);

    pid_t pid = fork();

    if (pid == 0) {

        // FILS

        char message[] = "Bonjour du fils";

        close(fd[0]); // ferme lecture
        write(fd[1], message, strlen(message) + 1);
        close(fd[1]); // ferme écriture après utilisation

    } else {

        // PERE

        char buffer[100];

        wait(NULL);

        close(fd[1]); // ferme écriture
        read(fd[0], buffer, sizeof(buffer));
        close(fd[0]); // ferme lecture après utilisation

        printf("Message recu : %s\n", buffer);
    }

    return 0;
}
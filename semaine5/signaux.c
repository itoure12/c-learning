#include <stdio.h>
#include <signal.h>
#include <unistd.h>
#include <stdlib.h>

void handler(int sig) {

    printf("\nSignal recu, arret propre\n");

    exit(0);
}

int main() {

    struct sigaction sa;

    sa.sa_handler = handler;

    sigemptyset(&sa.sa_mask);

    sa.sa_flags = 0;

    sigaction(SIGINT, &sa, NULL);

    while (1) {

        printf("Programme en cours...\n");

        sleep(1);
    }

    return 0;
}
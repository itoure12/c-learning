#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>


int main (){

    pid_t pid = fork();

    if (pid == -1){
        printf("Erreur fork\n");

    }

    if (pid == 0){

        printf("je suis le fils, mon PID est %d\n", getpid());
    
    }else {

        printf("je suis le pere , mon fils  a le PID %d\n", pid);
        
        wait(NULL);
    }
    
    return 0;
}
#include <stdio.h>
#include <pthread.h>
#include <unistd.h>

pthread_mutex_t mutex = PTHREAD_MUTEX_INITIALIZER;

pthread_cond_t cond = PTHREAD_COND_INITIALIZER;

int tache = 0;

int disponible = 0;

void *producteur(void *arg) {

    sleep(2);  // attendre 2 secondes 

    pthread_mutex_lock(&mutex);

    tache = 42;

    disponible = 1;  // consommateur peut travailler 

    printf("Producteur : tache creee\n");

    pthread_cond_signal(&cond);

    pthread_mutex_unlock(&mutex);

    return NULL;
}

void *consommateur(void *arg) {

    pthread_mutex_lock(&mutex);

    while (disponible == 0) {

        printf("Consommateur : attente...\n");

        pthread_cond_wait(&cond, &mutex);   // mutex liberer automatiquement et thread mis en sommeil
    }

    printf("Consommateur : tache recue = %d\n", tache);

    pthread_mutex_unlock(&mutex);

    return NULL;
}

int main() {

    pthread_t prod;
    pthread_t cons;

    pthread_create(&cons, NULL, consommateur, NULL);

    pthread_create(&prod, NULL, producteur, NULL);

    pthread_join(prod, NULL);

    pthread_join(cons, NULL);

    return 0;
}
#include <stdio.h>
#include <pthread.h>



pthread_mutex_t mutex = PTHREAD_MUTEX_INITIALIZER;

void *ma_fonction(void *arg) {

    int numero = *(int *)arg;

    pthread_mutex_lock(&mutex);
    
    printf("Thread %d\n", numero);

    pthread_mutex_unlock(&mutex);

    return NULL;

}


int main() {

    pthread_t t1, t2, t3;

    int n1 = 1;
    int n2 = 2;
    int n3 = 3;



    pthread_create(&t1, NULL, ma_fonction, &n1);
    pthread_create(&t2, NULL, ma_fonction, &n2);
    pthread_create(&t3, NULL, ma_fonction, &n3);

    pthread_join(t1, NULL);
    pthread_join(t2, NULL);
    pthread_join(t3, NULL);

    return 0;
}

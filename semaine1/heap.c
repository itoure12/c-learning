#include <stdio.h>
#include <stdlib.h>

int main(){

    int *p = malloc(3 * sizeof(int));

    p[0] = 10;
    p[1] = 20;
    p[2] = 30;

    printf("%d\n", p[0]);
    printf("%d\n", p[1]);
    printf("%d\n", p[2]);

    free(p);

    return 0;
}
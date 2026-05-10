#include  <stdio.h>

int main() {
     
    int nombres[3]={10,20,30};
    int *p = nombres;

    printf("Adresse de p      : %p\n", p);
    printf("Adresse de p+1    : %p\n", p+1);
    printf("Adresse de p+2    : %p\n", p+2);

    printf("valeur de *p      : %d\n", *p);
    printf("valeur de *(p+1)  : %d\n", *(p+1));
    printf("valeur de *(p+2)  : %d\n", *(p+2));

    return 0;

}
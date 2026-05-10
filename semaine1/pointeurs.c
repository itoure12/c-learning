#include <stdio.h>

int main (){

    int age = 20;

    int *p = &age;

    printf("Adresse de age : %p\n" , &age);
    printf("valeur de age via p : %d\n" , *p);
    
    return 0;

}
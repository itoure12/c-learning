#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Etudiant {
    char nom[50];
    int age;
    float gpa;
};

int main() {

    struct Etudiant *p = malloc(sizeof(struct Etudiant));

    strcpy(p->nom, "Idriss");
    p->age = 20;
    p->gpa = 3.8;

    printf("Nom : %s\n" , p->nom);
    printf("age : %d\n" , p->age);
    printf("gpa : %f\n" , p->gpa);

    free(p);

    return 0;

}

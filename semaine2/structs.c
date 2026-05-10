#include <stdio.h>

struct Etudiant {
    char nom[50];
    int age;
    float gpa;
};

int main() {
   
    struct Etudiant e1 = {"Idriss", 20, 3.8};
    struct Etudiant *p = &e1;

    printf("Nom: %s\n", p->nom);
    printf("age: %d\n", p->age);
    printf("gpa: %f\n", p->gpa);

    return 0;
    

}
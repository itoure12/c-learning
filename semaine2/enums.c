#include <stdio.h>
#include <string.h>

enum Priorite {
   BASSE,
   MOYENNE,
   HAUTE
};

struct Tache {
    char nom[50];
    enum Priorite priorite;
};

int main() {
    
    struct Tache t1;

    strcpy(t1.nom, "Compiler le projet");
    t1.priorite = HAUTE;

    printf("Nom : %s\n", t1.nom);
    printf("Priorite : %d\n", t1.priorite);

    return 0;
}
#include <stdio.h>
#include "parser.h"

void afficher_etudiant(Etudiant e) {

    printf("Nom: %s | ", e.nom);
    printf("Age: %d | ", e.age);
    printf("GPA: %.2f\n", e.gpa);

}


int lire_csv(const char *filename, Etudiant *etudiants, int max) {

    FILE *f = fopen(filename, "r");

    if (f == NULL) {
        printf("Erreur ouverture fichier\n");
        return 0;
    }

    char buffer[100];

    int count = 0;

    while (fgets(buffer, sizeof(buffer), f) != NULL && count < max) {

        sscanf(buffer,
               "%[^,],%d,%f",
               etudiants[count].nom,
               &etudiants[count].age,
               &etudiants[count].gpa);

        count++;
    }

    fclose(f);

    return count;
}


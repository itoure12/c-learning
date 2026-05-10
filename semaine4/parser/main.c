#include <stdio.h>
#include "parser.h"

int main() {

    Etudiant etudiants[10];

    int nombre = lire_csv("etudiants.csv", etudiants, 10);

    for (int i = 0; i < nombre; i++) {

        afficher_etudiant(etudiants[i]);

    }

    return 0;
}
#ifndef PARSER_H
#define PARSER_H

typedef struct {
    char nom[50];
    int age;
    float gpa;
} Etudiant;

void afficher_etudiant(Etudiant e);
int lire_csv(const char *filename, Etudiant *etudiants, int max);

#endif
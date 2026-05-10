#include <stdio.h>
#include <string.h>

int main () {

    char nom[50] = "Idriss";
    printf("Nom: %s\n",nom);
    printf("Longueur: %lu\n",strlen(nom));

    char copie[50];

    strcpy(copie ,nom);

    printf("copie: %s\n",copie);

    return 0;

}
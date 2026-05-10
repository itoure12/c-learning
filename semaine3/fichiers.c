#include <stdio.h>

int main() {

    FILE *f = fopen("test.txt", "w");
    if (f == NULL) {
       printf("Erreur : impossible d'ouvrir le fichier\n");
       return 1;
    }

    fprintf(f, "Premiere ligne\n");
    fprintf(f, "Deuxieme ligne\n");
    fprintf(f, "Troisieme ligne\n");

    fclose(f);

    f = fopen("test.txt", "r");
    if (f == NULL) {
       printf("Erreur : impossible d'ouvrir le fichier\n");
       return 1;
    }

    char buffer[100];

    while (fgets(buffer, 100, f) != NULL) {
        printf("%s", buffer);
    }

    fclose(f);

    return 0;
}
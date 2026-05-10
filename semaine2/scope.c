#include <stdio.h>

int x = 10; // variable globale

void modifier() {
    int x = 99; // variable locale
    printf("Dans modifier : %d\n", x);
}

int main() {
    printf("Dans main : %d\n", x);
    modifier();
    printf("Apres modifier : %d\n", x);
    return 0;
}
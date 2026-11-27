#include <stdio.h>

int main() {
    float note, somme = 0;
    int compteur = 0;

    printf("Entrez des notes (-1 pour terminer) :\n");
    scanf("%f", &note);

    while (note != -1) {
        somme += note;
        compteur++;
        scanf("%f", &note);
    }

    if (compteur > 0)
        printf("Moyenne = %.2f\n", somme / compteur);
    else
        printf("Aucune note saisie.\n");

    return 0;
}

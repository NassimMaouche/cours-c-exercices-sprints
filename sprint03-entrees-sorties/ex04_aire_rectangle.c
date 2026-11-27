#include <stdio.h>

int main() {
    float longueur, largeur, aire;

    printf("Longueur : ");
    scanf("%f", &longueur);
    printf("Largeur  : ");
    scanf("%f", &largeur);

    aire = longueur * largeur;
    printf("Aire = %.2f\n", aire);

    return 0;
}

#include <stdio.h>

int main() {
    float poids, taille, imc;

    printf("Poids (kg) : ");
    scanf("%f", &poids);
    printf("Taille (m) : ");
    scanf("%f", &taille);

    imc = poids / (taille * taille);
    printf("IMC = %.2f\n", imc);

    return 0;
}

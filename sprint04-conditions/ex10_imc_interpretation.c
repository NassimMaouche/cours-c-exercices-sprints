#include <stdio.h>

int main() {
    float poids, taille, imc;

    printf("Poids (kg) : ");
    scanf("%f", &poids);
    printf("Taille (m) : ");
    scanf("%f", &taille);

    imc = poids / (taille * taille);
    printf("IMC = %.2f\n", imc);

    if (imc < 18.5f)
        printf("Insuffisance ponderale\n");
    else if (imc < 25.0f)
        printf("Corpulence normale\n");
    else if (imc < 30.0f)
        printf("Surpoids\n");
    else
        printf("Obesite\n");

    return 0;
}

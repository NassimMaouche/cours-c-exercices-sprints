#include <stdio.h>

int main() {
    float montant, final;

    printf("Montant de l'achat : ");
    scanf("%f", &montant);

    if (montant > 100.0f)
        final = montant * 0.90f;   /* remise 10% */
    else
        final = montant;

    printf("Montant final = %.2f EUR\n", final);

    return 0;
}

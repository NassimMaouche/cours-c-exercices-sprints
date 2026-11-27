#include <stdio.h>

int main() {
    int choix;
    float valeur;

    printf("=== CONVERSION ===\n");
    printf("1. Kilometres -> metres\n");
    printf("2. Metres -> kilometres\n");
    printf("3. Celsius -> Fahrenheit\n");
    printf("4. Fahrenheit -> Celsius\n");
    printf("Votre choix : ");
    scanf("%d", &choix);

    printf("Valeur : ");
    scanf("%f", &valeur);

    switch (choix) {
        case 1: printf("%.2f km = %.2f m\n", valeur, valeur * 1000); break;
        case 2: printf("%.2f m = %.2f km\n", valeur, valeur / 1000); break;
        case 3: printf("%.1f C = %.1f F\n", valeur, (valeur * 9/5) + 32); break;
        case 4: printf("%.1f F = %.1f C\n", valeur, (valeur - 32) * 5/9); break;
        default: printf("Choix invalide.\n");
    }

    return 0;
}

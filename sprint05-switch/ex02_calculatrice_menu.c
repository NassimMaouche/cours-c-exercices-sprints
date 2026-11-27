#include <stdio.h>

int main() {
    int choix;
    float a, b;

    printf("=== CALCULATRICE ===\n");
    printf("1. Addition\n");
    printf("2. Soustraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");
    printf("Votre choix : ");
    scanf("%d", &choix);

    printf("Premier nombre : ");
    scanf("%f", &a);
    printf("Deuxieme nombre : ");
    scanf("%f", &b);

    switch (choix) {
        case 1: printf("Resultat = %.2f\n", a + b); break;
        case 2: printf("Resultat = %.2f\n", a - b); break;
        case 3: printf("Resultat = %.2f\n", a * b); break;
        case 4:
            if (b != 0) printf("Resultat = %.2f\n", a / b);
            else printf("Division par zero !\n");
            break;
        default: printf("Choix invalide.\n");
    }

    return 0;
}

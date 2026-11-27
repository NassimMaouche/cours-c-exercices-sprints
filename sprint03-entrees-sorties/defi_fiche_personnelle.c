#include <stdio.h>

int main() {
    int age;
    float taille, poids;

    printf("=== MA FICHE PERSONNELLE ===\n");
    printf("Age : ");
    scanf("%d", &age);
    printf("Taille (m) : ");
    scanf("%f", &taille);
    printf("Poids (kg) : ");
    scanf("%f", &poids);

    printf("\n=========================\n");
    printf("      MA FICHE\n");
    printf("=========================\n");
    printf("Age   : %d ans\n", age);
    printf("Taille: %.2f m\n", taille);
    printf("Poids : %.1f kg\n", poids);
    printf("\nMerci d'avoir utilise ce programme !\n");

    return 0;
}

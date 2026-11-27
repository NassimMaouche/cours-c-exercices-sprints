#include <stdio.h>

int main() {
    int choix;

    printf("=== MENU SALUTATIONS ===\n");
    printf("1. Bonjour\n");
    printf("2. Bonsoir\n");
    printf("3. Salut\n");
    printf("4. Au revoir\n");
    printf("Votre choix : ");
    scanf("%d", &choix);

    switch (choix) {
        case 1: printf("Bonjour !\n"); break;
        case 2: printf("Bonsoir !\n"); break;
        case 3: printf("Salut !\n"); break;
        case 4: printf("Au revoir !\n"); break;
        default: printf("Choix invalide.\n");
    }

    return 0;
}

#include <stdio.h>

int main() {
    int choix = -1;

    while (choix != 0) {
        printf("\n====================\n");
        printf("  DISTRIBUTEUR\n");
        printf("====================\n");
        printf("1. Cafe\n");
        printf("2. The\n");
        printf("3. Chocolat chaud\n");
        printf("0. Quitter\n");
        printf("Votre choix : ");
        scanf("%d", &choix);

        switch (choix) {
            case 1: printf("Voici votre cafe !\n"); break;
            case 2: printf("Voici votre the !\n"); break;
            case 3: printf("Voici votre chocolat chaud !\n"); break;
            case 0: printf("Au revoir !\n"); break;
            default: printf("Choix invalide.\n");
        }
    }

    return 0;
}

#include <stdio.h>

int main() {
    int choix;
    float a, b;

    printf("====================\n");
    printf("  BORNE MULTISERVICE\n");
    printf("====================\n");
    printf("1. Calculatrice (addition)\n");
    printf("2. Conversion km -> m\n");
    printf("3. Bulletin (moyenne 3 notes)\n");
    printf("4. Informations\n");
    printf("5. Quitter\n");
    printf("Votre choix : ");
    scanf("%d", &choix);

    switch (choix) {
        case 1:
            printf("Nombre 1 : "); scanf("%f", &a);
            printf("Nombre 2 : "); scanf("%f", &b);
            printf("Somme = %.2f\n", a + b);
            break;
        case 2:
            printf("Kilometres : "); scanf("%f", &a);
            printf("= %.0f metres\n", a * 1000);
            break;
        case 3: {
            float n1, n2, n3;
            printf("Note 1 : "); scanf("%f", &n1);
            printf("Note 2 : "); scanf("%f", &n2);
            printf("Note 3 : "); scanf("%f", &n3);
            printf("Moyenne = %.2f\n", (n1+n2+n3)/3);
            break;
        }
        case 4:
            printf("Borne interactive - Version 1.0\n");
            break;
        case 5:
            printf("Au revoir !\n");
            break;
        default:
            printf("Choix invalide.\n");
    }

    return 0;
}

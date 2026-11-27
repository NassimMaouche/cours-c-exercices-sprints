#include <stdio.h>

int main() {
    int lignes, colonnes;

    printf("Nombre de lignes : ");
    scanf("%d", &lignes);
    printf("Nombre de colonnes : ");
    scanf("%d", &colonnes);

    for (int i = 1; i <= lignes; i++) {
        for (int j = 1; j <= colonnes; j++)
            printf("*");
        printf("\n");
    }
    return 0;
}

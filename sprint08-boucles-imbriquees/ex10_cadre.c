#include <stdio.h>

int main() {
    int largeur = 10, hauteur = 4;

    for (int i = 0; i < hauteur; i++) {
        for (int j = 0; j < largeur; j++) {
            if (i == 0 || i == hauteur - 1 || j == 0 || j == largeur - 1)
                printf("#");
            else
                printf(" ");
        }
        printf("\n");
    }
    return 0;
}

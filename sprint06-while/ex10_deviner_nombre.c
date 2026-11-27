#include <stdio.h>

int main() {
    int secret = 42;
    int proposition;

    printf("Devine le nombre secret !\n");
    printf("Ta proposition : ");
    scanf("%d", &proposition);

    while (proposition != secret) {
        if (proposition < secret)
            printf("Trop petit.\n");
        else
            printf("Trop grand.\n");

        printf("Ta proposition : ");
        scanf("%d", &proposition);
    }

    printf("Bravo !\n");
    return 0;
}

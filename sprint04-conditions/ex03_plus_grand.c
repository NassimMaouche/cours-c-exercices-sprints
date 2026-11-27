#include <stdio.h>

int main() {
    int a, b;

    printf("Premier nombre : ");
    scanf("%d", &a);
    printf("Deuxieme nombre : ");
    scanf("%d", &b);

    if (a > b)
        printf("Le plus grand est %d\n", a);
    else if (b > a)
        printf("Le plus grand est %d\n", b);
    else
        printf("Les deux nombres sont egaux.\n");

    return 0;
}

#include <stdio.h>

int main() {
    float a, b;

    printf("Premier nombre : ");
    scanf("%f", &a);
    printf("Deuxieme nombre : ");
    scanf("%f", &b);

    printf("Somme       = %.2f\n", a + b);
    printf("Difference  = %.2f\n", a - b);
    printf("Produit     = %.2f\n", a * b);
    if (b != 0)
        printf("Quotient    = %.2f\n", a / b);
    else
        printf("Division par zero impossible.\n");

    return 0;
}

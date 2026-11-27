#include <stdio.h>

int main() {
    float n1, n2, n3, moyenne;

    printf("Note 1 : ");
    scanf("%f", &n1);
    printf("Note 2 : ");
    scanf("%f", &n2);
    printf("Note 3 : ");
    scanf("%f", &n3);

    moyenne = (n1 + n2 + n3) / 3.0f;
    printf("Moyenne = %.2f\n", moyenne);

    return 0;
}

#include <stdio.h>

int main() {
    int n, limite;

    printf("Nombre : ");
    scanf("%d", &n);
    printf("Limite (ex: 10, 20, 50) : ");
    scanf("%d", &limite);

    for (int i = 1; i <= limite; i++)
        printf("%d x %d = %d\n", n, i, n * i);

    return 0;
}

#include <stdio.h>

int main() {
    int n;
    long long fact = 1;

    printf("Entier positif : ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++)
        fact *= i;

    printf("%d! = %lld\n", n, fact);
    return 0;
}

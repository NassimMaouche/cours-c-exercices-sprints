#include <stdio.h>

int main() {
    int i = 1, somme = 0;
    while (i <= 100) {
        somme += i;
        i++;
    }
    printf("Somme = %d\n", somme);
    return 0;
}

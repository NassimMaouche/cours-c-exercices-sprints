#include <stdio.h>

int main() {
    int puissance = 1;
    for (int i = 1; i <= 10; i++) {
        puissance *= 2;
        printf("2^%d = %d\n", i, puissance);
    }
    return 0;
}

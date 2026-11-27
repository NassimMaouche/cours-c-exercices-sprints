#include <stdio.h>

int main() {
    for (int ligne = 1; ligne <= 5; ligne++) {
        for (int col = 1; col <= 5; col++)
            printf("*");
        printf("\n");
    }
    return 0;
}

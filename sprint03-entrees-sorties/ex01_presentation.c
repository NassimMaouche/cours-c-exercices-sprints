#include <stdio.h>

int main() {
    int age;

    printf("Quel est ton age ? ");
    scanf("%d", &age);

    printf("Bonjour !\n");
    printf("Tu as %d ans.\n", age);

    return 0;
}

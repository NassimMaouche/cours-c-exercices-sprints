#include <stdio.h>

int main() {
    int age;

    printf("Age : ");
    scanf("%d", &age);

    if (age < 12)
        printf("Tarif enfant\n");
    else if (age < 18)
        printf("Tarif adolescent\n");
    else if (age < 65)
        printf("Tarif adulte\n");
    else
        printf("Tarif senior\n");

    return 0;
}

#include <stdio.h>

int main() {
    float moyenne;
    int absences;

    printf("Moyenne : ");
    scanf("%f", &moyenne);
    printf("Nombre d'absences : ");
    scanf("%d", &absences);

    if (moyenne >= 12 && absences <= 5)
        printf("Reussite avec encouragement\n");
    else if (moyenne >= 10 && absences <= 10)
        printf("Reussite\n");
    else if (moyenne < 10 || absences > 15)
        printf("Echec\n");
    else
        printf("Convocation des parents\n");

    return 0;
}

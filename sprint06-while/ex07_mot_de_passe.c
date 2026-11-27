#include <stdio.h>

int main() {
    int code;
    const int CODE_SECRET = 1234;

    printf("Entrez le code : ");
    scanf("%d", &code);

    while (code != CODE_SECRET) {
        printf("Code incorrect. Reessayez : ");
        scanf("%d", &code);
    }

    printf("Acces autorise.\n");
    return 0;
}

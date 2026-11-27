#include <stdio.h>

int main() {
    float celsius, fahrenheit;

    printf("Temperature en Celsius : ");
    scanf("%f", &celsius);

    fahrenheit = (celsius * 9.0f / 5.0f) + 32.0f;
    printf("%.1f C = %.1f F\n", celsius, fahrenheit);

    return 0;
}

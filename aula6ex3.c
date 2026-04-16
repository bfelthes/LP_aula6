#include <stdio.h>

float circunferencia(float raio) {
    return 3.14159*2*raio;
}

int main() {
    float raio;
    printf("Digite o raio: ");
    scanf("%f", &raio);
    printf("A circunferencia e: %.2f", circunferencia(raio));
    return 0;
}
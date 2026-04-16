#include <stdio.h>

float area(float raio) {
    return 3.14159*raio*raio;
}

int main() {
    float raio;
    printf("Digite o raio: ");
    scanf("%f", &raio);
    printf("A circunferencia e: %.2f", area(raio));
    return 0;
}
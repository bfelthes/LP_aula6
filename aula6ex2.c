#include <stdio.h>

float diametro(float raio) {
    return raio*2;
}

int main() {
    float raio;
    printf("Digite o raio: ");
    scanf("%f", &raio);
    printf("O diametro e: %.2f", diametro(raio));
    return 0;
}
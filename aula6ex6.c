#include <stdio.h>
#include <math.h>

float juros_compostos(float capital, float taxa, float tempo) {
    return capital*(pow(1+taxa/100.0, tempo)-1);
}
int main() {
    float capital, taxa, tempo;
    printf("Digite o valor investido: ");
    scanf("%f", &capital);

    printf("Digite a taxa de juros (%%): ");
    scanf("%f", &taxa);

    printf("Digite o tempo: ");
    scanf("%f", &tempo);

    printf("Total de juros: %.2f", juros_compostos(capital, taxa, tempo));
    return 0;
}
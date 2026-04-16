#include <stdio.h>
#include <math.h>

float total(float capital, float taxa, float tempo) {
    return capital*pow(1+taxa/100, tempo);
}
int main() {
    float capital, taxa, tempo;
    printf("Digite o valor investido: ");
    scanf("%f", &capital);

    printf("Digite a taxa de juros (%%): ");
    scanf("%f", &taxa);

    printf("Digite o tempo: ");
    scanf("%f", &tempo);

    printf("Total: %.2f", total(capital, taxa, tempo));
    return 0;
}
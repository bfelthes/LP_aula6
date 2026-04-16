#include <stdio.h>

void conta(int x) {
    for (int i = 1; i <= x; i++) {
    printf("%d\n", i);
    }
}

int main() {
    int contagem;
    printf("Digite um numero: ");
    scanf("%d", & contagem);

    conta(contagem);
    return 0;
}
#include <stdio.h>

int main() {
    double base, resultado = 1.0;
    int expoente;

    printf("Digite a base: ");
    scanf("%lf", &base);
    printf("Digite o expoente (inteiro positivo): ");
    scanf("%d", &expoente);

    if (expoente < 0) {
        printf("Erro: O expoente deve ser positivo.\n");
    } else {
        for (int i = 0; i < expoente; i++) {
            resultado *= base;
        }
        printf("%.2lf elevado a %d e: %.2lf\n", base, expoente, resultado);
    }

    return 0;
}
#include <stdio.h>

int main() {
    int n;
    float numero, soma = 0, media;

    printf("Digite a quantidade de numeros (max 100): ");
    scanf("%d", &n);

    if (n <= 0 || n > 100) {
        printf("Quantidade invalida!\n");
    } else {
        for (int i = 1; i <= n; i++) {
            printf("Digite o numero %d: ", i);
            scanf("%f", &numero);
            soma += numero;
        }
        media = soma / n;
        printf("A media aritmetica e: %.2f\n", media);
    }

    return 0;
}
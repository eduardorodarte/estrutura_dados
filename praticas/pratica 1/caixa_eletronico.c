#include <stdio.h>

int main() {
    int valor, original;
    int n200, n100, n50, n20, n10, n5, n2;

    printf("Digite o valor do saque (max 1000): ");
    scanf("%d", &valor);

    if (valor < 2 || valor > 1000) {
        printf("Valor invalido para saque.\n");
        return 1;
    }

    original = valor;

    n200 = valor / 200; valor %= 200;
    n100 = valor / 100; valor %= 100;
    n50  = valor / 50;  valor %= 50;
    n20  = valor / 20;  valor %= 20;
    n10  = valor / 10;  valor %= 10;
    n5   = valor / 5;   valor %= 5;
    n2   = valor / 2;   valor %= 2;

    printf("Notas para o saque de R$ %d:\n", original);
    if (n200 > 0) printf("%d nota(s) de 200\n", n200);
    if (n100 > 0) printf("%d nota(s) de 100\n", n100);
    if (n50 > 0)  printf("%d nota(s) de 50\n", n50);
    if (n20 > 0)  printf("%d nota(s) de 20\n", n20);
    if (n10 > 0)  printf("%d nota(s) de 10\n", n10);
    if (n5 > 0)   printf("%d nota(s) de 5\n", n5);
    if (n2 > 0)   printf("%d nota(s) de 2\n", n2);

    if (valor > 0) {
        printf("Sobra de R$ %d (nao ha notas disponiveis para este valor).\n", valor);
    }

    return 0;
}
#include <stdio.h>

int main() {
    int vetor[100], busca, achou = -1;
    for (int i = 0; i < 100; i++) vetor[i] = i + 1;
    
    printf("Buscar numero (1-100): ");
    scanf("%d", &busca);

    for (int i = 0; i < 100; i++) {
        if (vetor[i] == busca) {
            achou = i;
            break;
        }
    }
    if (achou != -1) printf("Encontrado na posicao %d\n", achou);
    else printf("Nao encontrado\n");
    return 0;
}
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "selecao.h"

int main() {
    int n = 100;
    int vetor[100];
    srand(time(NULL));

    for (int i = 0; i < n; i++) vetor[i] = rand() % 1000;

    int alvo = vetor[50]; 
    clock_t t1 = clock();
    int pos = linear_search(vetor, n, alvo);
    clock_t t2 = clock();
    printf("Busca Linear: Valor %d encontrado na posicao %d\n", alvo, pos);
    printf("Tempo Linear Search: %f segundos\n\n", (double)(t2 - t1) / CLOCKS_PER_SEC);

    int k = 10;
    clock_t t3 = clock();
    int valor_k = quick_select(vetor, 0, n - 1, k);
    clock_t t4 = clock();
    printf("Quick Select: O %do menor elemento e %d\n", k, valor_k);
    printf("Tempo Quick Select: %f segundos\n", (double)(t4 - t3) / CLOCKS_PER_SEC);

    return 0;
}
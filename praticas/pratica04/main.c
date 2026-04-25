#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>
#include "ordenacao.h"

void gerar_vetor(int *v, int n) {
    for (int i = 0; i < n; i++) v[i] = rand() % 1000;
}

void medir_tempo(void (*func)(int*, int), int *v, int n, char *nome) {
    int *copia = malloc(n * sizeof(int));
    memcpy(copia, v, n * sizeof(int));

    clock_t inicio = clock();
    func(copia, n);
    clock_t fim = clock();

    double tempo = (double)(fim - inicio) / CLOCKS_PER_SEC;
    printf("%s: %f segundos\n", nome, tempo);
    free(copia);
}

int main() {
    int n = 100;
    int vetor[100];
    srand(time(NULL));

    gerar_vetor(vetor, n);

    printf("--- Comparacao de Algoritmos (N=100) ---\n");
    medir_tempo(bubble_sort, vetor, n, "Bubble Sort");
    medir_tempo(selection_sort, vetor, n, "Selection Sort");

    clock_t inicio = clock();
    int *copia_q = malloc(n * sizeof(int));
    memcpy(copia_q, vetor, n * sizeof(int));
    quick_sort(copia_q, 0, n - 1);
    clock_t fim = clock();
    printf("Quick Sort: %f segundos\n", (double)(fim - inicio) / CLOCKS_PER_SEC);
    free(copia_q);

    return 0;
}
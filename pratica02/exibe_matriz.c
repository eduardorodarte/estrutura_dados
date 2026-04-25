#include <stdio.h>
#include <time.h>

int main() {
    int matriz[10][10];
    clock_t inicio, fim;

    for (int i = 0; i < 10; i++) 
        for (int j = 0; j < 10; j++) 
            matriz[i][j] = i + j;

    inicio = clock();
    for (int i = 0; i < 10; i++) {
        for (int j = 0; j < 10; j++) printf("%d ", matriz[i][j]);
        printf("\n");
    }
    fim = clock();
    printf("Tempo: %f\n", (double)(fim - inicio) / CLOCKS_PER_SEC);
    return 0;
}
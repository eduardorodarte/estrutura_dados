#include <stdio.h>
#include "fila.h"

int main() {
    Fila f = fila_criar();
    printf("Enfileirando 10, 20, 30...\n");
    fila_enfileirar(f, 10);
    fila_enfileirar(f, 20);
    fila_enfileirar(f, 30);
    fila_exibir(f);

    printf("Inicio da fila: %d\n", fila_inicio(f));

    int r;
    if (fila_desenfileirar(f, &r)) printf("Removido: %d\n", r);
    
    fila_exibir(f);
    fila_destruir(f);
    return 0;
}
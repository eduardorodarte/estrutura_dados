#include <stdio.h>
#include "pilha.h"

int main() {
    Pilha p = pilha_criar();

    printf("Empilhando: 10, 20, 30\n");
    pilha_empilhar(p, 10);
    pilha_empilhar(p, 20);
    pilha_empilhar(p, 30);
    pilha_exibir(p);

    printf("Topo atual: %d\n", pilha_topo(p));

    int r;
    if (pilha_desempilhar(p, &r)) {
        printf("Desempilhado: %d\n", r);
    }
    
    pilha_exibir(p);
    pilha_destruir(p);
    return 0;
}
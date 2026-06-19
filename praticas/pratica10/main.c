#include <stdio.h>
#include "tabela_hash.h"

int main() {
    // Cria tabela com tamanho 10
    TabelaHash h = hash_criar(10);

    printf("Inserindo valores...\n");
    hash_inserir(h, 10);
    hash_inserir(h, 20); // Vai colidir com o 10 na pos 0
    hash_inserir(h, 15);
    hash_inserir(h, 35); // Vai colidir com o 15 na pos 5
    hash_inserir(h, 44);

    hash_exibir(h);

    printf("\nBuscando valor 15: %s\n", hash_buscar(h, 15) ? "Achei" : "Nao achei");
    printf("Buscando valor 99: %s\n", hash_buscar(h, 99) ? "Achei" : "Nao achei");

    printf("\nRemovendo valor 15...\n");
    hash_remover(h, 15);
    hash_exibir(h);

    hash_destruir(h);
    printf("\nTabela destruida.\n");
    return 0;
}
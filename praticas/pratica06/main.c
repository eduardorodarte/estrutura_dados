#include <stdio.h>
#include "lista_linear.h"

int main() {
    Lista minha_lista = lista_criar();

    printf("Testando inserção (10, 20, 30)...\n");
    lista_inserir(minha_lista, 10);
    lista_inserir(minha_lista, 20);
    lista_inserir(minha_lista, 30);
    lista_exibir(minha_lista);

    printf("Buscando o valor 20: %s\n", lista_buscar(minha_lista, 20) ? "Encontrado" : "Não encontrado");

    printf("Removendo o valor 20...\n");
    lista_remover(minha_lista, 20);
    lista_exibir(minha_lista);

    printf("Limpando memória...\n");
    lista_destruir(minha_lista);
    
    return 0;
}
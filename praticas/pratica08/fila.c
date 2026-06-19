#include <stdio.h>
#include <stdlib.h>
#include "fila.h"

typedef struct no_t {
    int valor;
    struct no_t* proximo;
} no_t;

struct fila_t {
    no_t* inicio;
    no_t* fim;
};

Fila fila_criar() {
    Fila f = (Fila)malloc(sizeof(struct fila_t));
    if (f != NULL) {
        f->inicio = NULL;
        f->fim = NULL;
    }
    return f;
}

bool fila_esta_vazia(Fila f) {
    return (f == NULL || f->inicio == NULL);
}

bool fila_enfileirar(Fila f, int valor) {
    if (f == NULL) return false;
    no_t* novo = (no_t*)malloc(sizeof(no_t));
    if (novo == NULL) return false;
    novo->valor = valor;
    novo->proximo = NULL;
    if (fila_esta_vazia(f)) f->inicio = novo;
    else f->fim->proximo = novo;
    f->fim = novo;
    return true;
}

bool fila_desenfileirar(Fila f, int* valor_removido) {
    if (fila_esta_vazia(f)) return false;
    no_t* aux = f->inicio;
    if (valor_removido != NULL) *valor_removido = aux->valor;
    f->inicio = aux->proximo;
    if (f->inicio == NULL) f->fim = NULL;
    free(aux);
    return true;
}

int fila_inicio(Fila f) {
    if (fila_esta_vazia(f)) return -1;
    return f->inicio->valor;
}

void fila_exibir(Fila f) {
    if (fila_esta_vazia(f)) { printf("Fila vazia.\n"); return; }
    no_t* atual = f->inicio;
    printf("Fila: ");
    while (atual != NULL) {
        printf("[%d] ", atual->valor);
        atual = atual->proximo;
    }
    printf("\n");
}

void fila_destruir(Fila f) {
    if (f == NULL) return;
    while (!fila_esta_vazia(f)) fila_desenfileirar(f, NULL);
    free(f);
}
#include <stdio.h>
#include <stdlib.h>
#include "lista_linear.h"

typedef struct no_t {
    int valor;
    struct no_t* anterior;
    struct no_t* proximo;
} no_t;

struct lista_t {
    no_t* primeiro;
    no_t* ultimo;
};

Lista lista_criar() {
    Lista l = (Lista)malloc(sizeof(struct lista_t));
    if (l != NULL) {
        l->primeiro = NULL;
        l->ultimo = NULL;
    }
    return l;
}

bool lista_esta_vazia(Lista l) {
    return (l == NULL || l->primeiro == NULL);
}

bool lista_inserir(Lista l, int valor) {
    if (l == NULL) return false;
    no_t* novo = (no_t*)malloc(sizeof(no_t));
    if (novo == NULL) return false;
    novo->valor = valor;
    novo->proximo = NULL;
    novo->anterior = l->ultimo;
    if (lista_esta_vazia(l)) l->primeiro = novo;
    else l->ultimo->proximo = novo;
    l->ultimo = novo;
    return true;
}

bool lista_buscar(Lista l, int valor) {
    if (lista_esta_vazia(l)) return false;
    no_t* atual = l->primeiro;
    while (atual != NULL) {
        if (atual->valor == valor) return true;
        atual = atual->proximo;
    }
    return false;
}

bool lista_remover(Lista l, int valor) {
    if (lista_esta_vazia(l)) return false;
    no_t* atual = l->primeiro;
    while (atual != NULL && atual->valor != valor) atual = atual->proximo;
    if (atual == NULL) return false;
    if (atual->anterior == NULL) l->primeiro = atual->proximo;
    else atual->anterior->proximo = atual->proximo;
    if (atual->proximo == NULL) l->ultimo = atual->anterior;
    else atual->proximo->anterior = atual->anterior;
    free(atual);
    return true;
}

void lista_exibir(Lista l) {
    if (lista_esta_vazia(l)) { printf("Lista vazia.\n"); return; }
    no_t* atual = l->primeiro;
    printf("Lista: ");
    while (atual != NULL) {
        printf("[%d] ", atual->valor);
        atual = atual->proximo;
    }
    printf("\n");
}

void lista_destruir(Lista l) {
    if (l == NULL) return;
    no_t* atual = l->primeiro;
    while (atual != NULL) {
        no_t* aux = atual;
        atual = atual->proximo;
        free(aux);
    }
    free(l);
}
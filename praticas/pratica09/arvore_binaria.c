#include <stdio.h>
#include <stdlib.h>
#include "arvore_binaria.h"

typedef struct no_t {
    int valor;
    struct no_t* esquerda;
    struct no_t* direita;
} no_t;

struct arvore_t {
    no_t* raiz;
};

Arvore arvore_criar() {
    Arvore a = (Arvore)malloc(sizeof(struct arvore_t));
    if (a != NULL) a->raiz = NULL;
    return a;
}

bool arvore_esta_vazia(Arvore a) {
    return (a == NULL || a->raiz == NULL);
}

// Função auxiliar para inserir recursivamente
no_t* inserir_recursivo(no_t* no, int valor) {
    if (no == NULL) {
        no_t* novo = (no_t*)malloc(sizeof(no_t));
        novo->valor = valor;
        novo->esquerda = novo->direita = NULL;
        return novo;
    }
    if (valor < no->valor) no->esquerda = inserir_recursivo(no->esquerda, valor);
    else if (valor > no->valor) no->direita = inserir_recursivo(no->direita, valor);
    return no;
}

bool arvore_inserir(Arvore a, int valor) {
    if (a == NULL) return false;
    a->raiz = inserir_recursivo(a->raiz, valor);
    return true;
}

void exibir_pre_ordem(no_t* no) {
    if (no != NULL) {
        printf("%d ", no->valor);
        exibir_pre_ordem(no->esquerda);
        exibir_pre_ordem(no->direita);
    }
}

void exibir_em_ordem(no_t* no) {
    if (no != NULL) {
        exibir_em_ordem(no->esquerda);
        printf("%d ", no->valor);
        exibir_em_ordem(no->direita);
    }
}

void exibir_pos_ordem(no_t* no) {
    if (no != NULL) {
        exibir_pos_ordem(no->esquerda);
        exibir_pos_ordem(no->direita);
        printf("%d ", no->valor);
    }
}

void arvore_exibir_pre_ordem(Arvore a) {
    if (arvore_esta_vazia(a)) return;
    exibir_pre_ordem(a->raiz);
    printf("\n");
}

void arvore_exibir_em_ordem(Arvore a) {
    if (arvore_esta_vazia(a)) return;
    exibir_em_ordem(a->raiz);
    printf("\n");
}

void arvore_exibir_pos_ordem(Arvore a) {
    if (arvore_esta_vazia(a)) return;
    exibir_pos_ordem(a->raiz);
    printf("\n");
}

void destruir_recursivo(no_t* no) {
    if (no != NULL) {
        destruir_recursivo(no->esquerda);
        destruir_recursivo(no->direita);
        free(no);
    }
}

void arvore_destruir(Arvore a) {
    if (a == NULL) return;
    destruir_recursivo(a->raiz);
    free(a);
}
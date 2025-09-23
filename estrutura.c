#include <stdlib.h>
#include "estrutura.h"

typedef struct No {
    Requisicao* req;
    struct No* prox;
} No;

typedef struct Estrutura {
    No* inicio;
    No* fim;
    int tamanho;
} Estrutura;

Estrutura* create() {
    Estrutura* estrutura = (Estrutura*)malloc(sizeof(Estrutura));
    if (estrutura) {
        estrutura->inicio = NULL;
        estrutura->fim = NULL;
        estrutura->tamanho = 0;
    }
    return estrutura;
}

void libera_estrutura(Estrutura* estrutura) {
    if (!estrutura) return;
    No* atual = estrutura->inicio;
    while (atual) {
        No* temp = atual;
        if (temp->req) libera(temp->req);
        atual = atual->prox;
        free(temp);
    }
    free(estrutura);
}

int inserir(Estrutura* estrutura, Requisicao* req) {
    if (!estrutura || !req) return 0;
    No* novo = (No*)malloc(sizeof(No));
    if (!novo) return 0;
    novo->req = req;
    novo->prox = NULL;
    if (estrutura->fim) {
        estrutura->fim->prox = novo;
    } else {
        estrutura->inicio = novo;
    }
    estrutura->fim = novo;
    estrutura->tamanho++;
    return 1;
}

Requisicao* remover(Estrutura* estrutura) {
    if (!estrutura || !estrutura->inicio) return NULL;
    No* removido = estrutura->inicio;
    Requisicao* req = removido->req;
    estrutura->inicio = removido->prox;
    if (!estrutura->inicio) estrutura->fim = NULL;
    free(removido);
    estrutura->tamanho--;
    return req;
}

int get_size(Estrutura* estrutura) {
    if (!estrutura) return 0;
    return estrutura->tamanho;
}
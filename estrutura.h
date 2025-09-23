#ifndef ESTRUTURA_H
#define ESTRUTURA_H

#include "requisicao.h"

typedef struct Estrutura Estrutura;

Estrutura* create();
void libera_estrutura(Estrutura* estrutura);
int inserir(Estrutura* estrutura, Requisicao* req);
Requisicao* remover(Estrutura* estrutura);
int get_size(Estrutura* estrutura);

#endif // ESTRUTURA_H
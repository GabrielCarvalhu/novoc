#ifndef REQUISICAO_H
#define REQUISICAO_H

#define NOME_PACIENTE_TAM 40
#define CODIGO_PROC_TAM 10

typedef struct {
    char nome_paciente[NOME_PACIENTE_TAM + 1];
    int codigo_inscricao;
    char codigo_procedimento[CODIGO_PROC_TAM + 1];
} Requisicao;

// Funções auxiliares para compatibilidade com teste.c
Requisicao* cria_requisicao(const char* nome, int codigo_inscricao, const char* codigo_procedimento);
const char* get_nome(Requisicao* r);
int get_inscricao(Requisicao* r);
const char* get_procedimento(Requisicao* r);
void libera(Requisicao* r);

#endif // REQUISICAO_H

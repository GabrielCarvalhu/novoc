#include <stdlib.h>
#include <string.h>
#include "requisicao.h"

Requisicao* cria_requisicao(const char* nome, int codigo_inscricao, const char* codigo_procedimento) {
	Requisicao* r = (Requisicao*)malloc(sizeof(Requisicao));
	if (!r) return NULL;
	strncpy(r->nome_paciente, nome, NOME_PACIENTE_TAM);
	r->nome_paciente[NOME_PACIENTE_TAM] = '\0';
	r->codigo_inscricao = codigo_inscricao;
	strncpy(r->codigo_procedimento, codigo_procedimento, CODIGO_PROC_TAM);
	r->codigo_procedimento[CODIGO_PROC_TAM] = '\0';
	return r;
}

const char* get_nome(Requisicao* r) {
	return r ? r->nome_paciente : "";
}

int get_inscricao(Requisicao* r) {
	return r ? r->codigo_inscricao : -1;
}

const char* get_procedimento(Requisicao* r) {
	return r ? r->codigo_procedimento : "";
}

void libera(Requisicao* r) {
	if (r) free(r);
}
#include "requisicao.h"
// Não há funções específicas para Requisicao neste momento.
// Estrutura utilizada diretamente pelo TAD da fila.

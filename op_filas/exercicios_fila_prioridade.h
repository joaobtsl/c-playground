#ifndef EXERCICIOS_FILA_PRIORIDADE_H
#define EXERCICIOS_FILA_PRIORIDADE_H

#define MAX_FILA_PRIORIDADE 100

typedef struct {
    int valor;
    int prioridade;
} ItemPrioridade;

typedef struct {
    ItemPrioridade itens[MAX_FILA_PRIORIDADE];
    int tamanho;
} FilaPrioridade;

// BASICO
FilaPrioridade criarFilaPrioridade();                     // Crie uma fila de prioridade vazia
int filaPrioridadeVazia(FilaPrioridade);                   // Retorne 1 se estiver vazia
int filaPrioridadeCheia(FilaPrioridade);                   // Retorne 1 se estiver cheia
FilaPrioridade inserirPrioridade(FilaPrioridade, int, int);// Insira um valor com sua prioridade
ItemPrioridade acessarMaiorPrioridade(FilaPrioridade);     // Retorne o item de maior prioridade sem remover
FilaPrioridade removerMaiorPrioridade(FilaPrioridade);     // Remova o item de maior prioridade
void exibirFilaPrioridade(FilaPrioridade);                 // Exiba valor e prioridade de todos os itens

// EXERCICIOS
int buscarValorPrioridade(FilaPrioridade, int);            // Retorne a posicao da primeira ocorrencia de um valor ou -1
int contarPrioridade(FilaPrioridade, int);                  // Conte quantos itens possuem uma determinada prioridade
FilaPrioridade alterarPrioridade(FilaPrioridade, int, int);// Altere a prioridade da primeira ocorrencia de um valor
FilaPrioridade removerValorPrioridade(FilaPrioridade, int);// Remova a primeira ocorrencia de um valor
int maiorPrioridade(FilaPrioridade);                        // Retorne a maior prioridade presente na fila
int menorPrioridade(FilaPrioridade);                        // Retorne a menor prioridade presente na fila

// EMPATES
ItemPrioridade acessarProximo(FilaPrioridade);              // Em empate de prioridade, respeite a ordem de chegada
FilaPrioridade removerProximo(FilaPrioridade);              // Remova seguindo prioridade e, em empate, FIFO

// DESAFIOS
FilaPrioridade juntarFilasPrioridade(FilaPrioridade, FilaPrioridade); // Junte duas filas preservando os itens
FilaPrioridade removerPrioridade(FilaPrioridade, int);      // Remova todos os itens com uma prioridade informada
int verificarOrdemAtendimento(FilaPrioridade);              // Verifique se os itens ja estao armazenados na ordem em que seriam atendidos

#endif

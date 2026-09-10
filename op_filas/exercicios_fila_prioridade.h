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

/* OPERACOES OBRIGATORIAS */
FilaPrioridade criarFilaPrioridade();                      // Inicializa uma fila de prioridade vazia
int filaPrioridadeVazia(FilaPrioridade);                    // Retorna 1 se estiver vazia
int filaPrioridadeCheia(FilaPrioridade);                    // Retorna 1 se estiver cheia
FilaPrioridade inserirPrioridade(FilaPrioridade, int, int); // Insere um valor com sua prioridade
ItemPrioridade acessarMaiorPrioridade(FilaPrioridade);      // Retorna o proximo item sem remover
FilaPrioridade removerMaiorPrioridade(FilaPrioridade);      // Remove o proximo item; em empate, respeita FIFO
void exibirFilaPrioridade(FilaPrioridade);                  // Exibe valor e prioridade dos itens

/* EXERCICIOS DE FILA DE PRIORIDADE */
int buscarValorPrioridade(FilaPrioridade, int);             // Retorna a posicao da primeira ocorrencia ou -1
int contarPrioridade(FilaPrioridade, int);                   // Conta itens com a prioridade informada
FilaPrioridade alterarPrioridade(FilaPrioridade, int, int); // Altera a prioridade da primeira ocorrencia do valor
FilaPrioridade removerValorPrioridade(FilaPrioridade, int); // Remove a primeira ocorrencia do valor
int maiorPrioridade(FilaPrioridade);                         // Retorna a maior prioridade presente
int menorPrioridade(FilaPrioridade);                         // Retorna a menor prioridade presente

/* DESAFIOS */
FilaPrioridade juntarFilasPrioridade(FilaPrioridade, FilaPrioridade); // Junta duas filas preservando todos os itens que couberem
FilaPrioridade removerPrioridade(FilaPrioridade, int);       // Remove todos os itens com a prioridade informada
int verificarOrdemAtendimento(FilaPrioridade);               // Verifica se o vetor ja esta na ordem de atendimento

#endif

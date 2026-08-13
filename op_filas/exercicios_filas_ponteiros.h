#ifndef EXERCICIOS_FILAS_PONTEIROS_H
#define EXERCICIOS_FILAS_PONTEIROS_H

#define Max 250
#define fantasma -1

typedef struct {
    int inicio;
    int fim;
    int tamanho;
    int vetor[Max];
} FilaP;

// OPERACOES BASICAS COM PONTEIROS
void criarFilaP(FilaP *);                    // Inicializa uma fila vazia
int filaVaziaP(FilaP *);                    // Retorna 1 se a fila estiver vazia
int filaCheiaP(FilaP *);                    // Retorna 1 se a fila estiver cheia
void inserirFilaP(FilaP *, int);            // Insere um elemento no fim da fila
void removerFilaP(FilaP *);                 // Remove o primeiro elemento da fila
int acessarFilaP(FilaP *);                  // Retorna o primeiro elemento sem remove-lo
void esvaziarFilaP(FilaP *);                // Esvazia a fila
void exibirFilaP(FilaP *);                  // Exibe os elementos na ordem da fila

// EXERCICIOS
int buscarFilaP(FilaP *, int);              // Verifica se um valor ocorre na fila
int contarOcorrenciasP(FilaP *, int);       // Conta quantas vezes um valor aparece
void copiarFilaP(FilaP *, FilaP *);         // Copia a primeira fila para a segunda
void concatenarFilasP(FilaP *, FilaP *);    // Acrescenta os elementos da segunda ao fim da primeira, se houver espaco
int verificarFilasIguaisP(FilaP *, FilaP *);// Verifica se duas filas possuem os mesmos elementos na mesma ordem

// DESAFIOS
void inverterFilaP(FilaP *);                // Inverte a ordem dos elementos mantendo a estrutura valida
void removerRepetidosFilaP(FilaP *);        // Remove repeticoes, mantendo apenas a primeira ocorrencia de cada valor

#endif

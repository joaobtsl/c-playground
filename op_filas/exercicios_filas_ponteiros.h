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

/* OPERACOES OBRIGATORIAS */
void criarFilaP(FilaP *);                    // Inicializa uma fila vazia
int filaVaziaP(FilaP *);                     // Retorna 1 se a fila estiver vazia
int filaCheiaP(FilaP *);                     // Retorna 1 se a fila estiver cheia
void inserirFilaP(FilaP *, int);             // Insere um elemento no fim
int removerFilaP(FilaP *);                   // Remove e retorna o elemento do inicio
int acessarFilaP(FilaP *);                   // Retorna o elemento do inicio sem remover
void esvaziarFilaP(FilaP *);                 // Remove todos os elementos
void exibirFilaP(FilaP *);                   // Exibe do inicio ao fim

/* EXERCICIOS DE FILA */
int buscarFilaP(FilaP *, int);               // Verifica se um valor ocorre sem alterar a ordem
int contarOcorrenciasP(FilaP *, int);        // Conta as ocorrencias de um valor
void copiarFilaP(FilaP *, FilaP *);          // Sobrescreve a segunda com uma copia da primeira
void concatenarFilasP(FilaP *, FilaP *);     // Acrescenta a segunda ao fim da primeira
int verificarFilasIguaisP(FilaP *, FilaP *); // Compara tamanho, elementos e ordem

/* DESAFIOS */
void inverterFilaP(FilaP *);                 // Inverte a ordem dos elementos
void intercalarFilasP(FilaP *, FilaP *, FilaP *); // Alterna elementos das duas filas em uma terceira

#endif

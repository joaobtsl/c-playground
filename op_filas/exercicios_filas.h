#ifndef EXERCICIOS_FILAS_H
#define EXERCICIOS_FILAS_H

#define Max 250
#define fantasma -1

typedef struct {
    int inicio;
    int fim;
    int tamanho;
    int vetor[Max];
} Fila;

/* OPERACOES OBRIGATORIAS */
Fila criarFila();                         // Inicializa uma fila vazia
int filaVazia(Fila);                     // Retorna 1 se a fila estiver vazia
int filaCheia(Fila);                     // Retorna 1 se a fila estiver cheia
Fila inserirFila(Fila, int);             // Insere um elemento no fim
Fila removerFila(Fila);                  // Remove o elemento do inicio
int acessarFila(Fila);                   // Retorna o elemento do inicio sem remover
Fila esvaziarFila(Fila);                 // Remove todos os elementos
void exibirFila(Fila);                   // Exibe do inicio ao fim

/* EXERCICIOS DE FILA */
int buscarFila(Fila, int);               // Verifica se um valor ocorre sem alterar a ordem
int contarOcorrencias(Fila, int);        // Conta as ocorrencias de um valor
Fila copiarFila(Fila);                   // Retorna uma copia independente da fila
Fila concatenarFilas(Fila, Fila);        // Junta duas filas preservando a ordem de ambas
int verificarFilasIguais(Fila, Fila);    // Compara tamanho, elementos e ordem

/* DESAFIOS */
Fila inverterFila(Fila);                 // Inverte a ordem dos elementos
Fila intercalarFilas(Fila, Fila);        // Alterna elementos das duas filas preservando a ordem interna

#endif

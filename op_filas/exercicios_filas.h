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

// OPERACOES BASICAS
Fila criarFila();                         // Retorna uma fila vazia
int filaVazia(Fila);                     // Retorna 1 se a fila estiver vazia
int filaCheia(Fila);                     // Retorna 1 se a fila estiver cheia
Fila inserirFila(Fila, int);             // Insere um elemento no fim da fila
Fila removerFila(Fila);                  // Remove o primeiro elemento da fila
int acessarFila(Fila);                   // Retorna o primeiro elemento sem remove-lo
Fila esvaziarFila(Fila);                 // Esvazia a fila
void exibirFila(Fila);                   // Exibe os elementos na ordem da fila

// EXERCICIOS
int buscarFila(Fila, int);               // Verifica se um valor ocorre na fila
int contarOcorrencias(Fila, int);        // Conta quantas vezes um valor aparece
Fila copiarFila(Fila);                   // Retorna uma copia da fila
Fila concatenarFilas(Fila, Fila);        // Retorna a concatenacao de duas filas, se houver espaco
int verificarFilasIguais(Fila, Fila);    // Verifica se duas filas possuem os mesmos elementos na mesma ordem

// DESAFIOS
Fila inverterFila(Fila);                 // Inverte a ordem dos elementos preservando uma fila valida
int verificarPalindromoFila(Fila);       // Verifica se a sequencia armazenada forma um palindromo

#endif

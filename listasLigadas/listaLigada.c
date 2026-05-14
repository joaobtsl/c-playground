#include <stdio.h>
#include <stdlib.h>
#include "Booleano.h"


typedef struct Celula {
    int item;                // area de dados
    struct Celula *next;     // apontador para o proximo no
} Celula;

typedef struct {
    int tamanho;             // guarda o numero de registros
    Celula *inicio;          // ponteiro para o primeiro registro
} Lista;


/**
 * INTERFACE DE OPERAÇÕES
 */

// CONSTRUTOR
Lista criarLista();                         // Inicializa campos com NULL e zero

// MANIPULAÇÃO
void inserirLista(Lista *, int);            // Insere no início (menor custo)
void removerPrimeiro(Lista *);              // Remove o primeiro elemento
void removerUltimo(Lista *);                // Exercício: remove o último registro

// ACESSO E BUSCA
bool verListaVazia(Lista *);                // Verifica se inicio é NULL
int obterTamanho(Lista *);                  // Exercício: devolve o tamanho da lista
int obterElemento(Lista *, int);            // Exercício: devolve o elemento de ordem k
Celula* buscarItem(Lista *, int);           // Exercício: busca endereço do elemento y
void mostrarLista(Lista *);                 // Mostra todos os elementos

// DESTRUTOR
void esvaziarLista(Lista *);                // Libera todo o espaço alocado no Heap


int main() {


    return 0;
}

Lista criarLista() {

     
}


void mostrarLista(Lista *ap) {


}

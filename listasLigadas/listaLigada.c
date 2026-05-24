#include <stdio.h>
#include <stdlib.h>
//#include "Booleano.h"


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
void inserirListaPrimeiro(Lista *, int);    // Insere no início (menor custo)
void inserirListaUltimo(Lista *, int);      // Insere no último
void removerPrimeiro(Lista *);              // Remove o primeiro elemento
void removerUltimo(Lista *);                // Exercício: remove o último registro

// ACESSO E BUSCA
int verListaVazia(Lista *);                 // Verifica se inicio é NULL
int obterTamanho(Lista *);                  // Exercício: devolve o tamanho da lista
int obterElemento(Lista *, int);            // Exercício: devolve o elemento de ordem k
Celula* buscarItem(Lista *, int);           // Exercício: busca endereço do elemento y
void mostrarLista(Lista *);                 // Mostra todos os elementos

// DESTRUTOR
void esvaziarLista(Lista *);                // Libera todo o espaço alocado no Heap


int main() {
    Lista A = criarLista();                 // cria a cabeça da lista

    inserirListaPrimeiro(&A, 7);
    inserirListaPrimeiro(&A, 117);
    //removerPrimeiro(&A);
    removerUltimo(&A);


    mostrarLista(&A);
    
    return 0;
}


Lista criarLista() {
    Lista L;

    L.tamanho = 0;
    L.inicio = NULL;

    return L;
}


void inserirListaPrimeiro(Lista *L, int num) {
    Celula *Node = malloc(sizeof(Celula));

    Node->next = L->inicio;
    L->inicio = Node;
    Node->item = num;
    L->tamanho++;
}


void removerPrimeiro(Lista *L) {
    Celula *temp;

    temp = L->inicio;
    L->inicio = temp->next;
    L->tamanho--;

    free(temp);
}


void removerUltimo(Lista *L) {

    if (L->inicio != NULL) {    // se não estiver vazia

        if (L->inicio->next == NULL) {  // se tiver apenas um item

            free(L->inicio);
            L->inicio = NULL;
            L->tamanho--;

        } else {    // se tiver mais de um

            Celula *temp1;
            Celula *temp2;

            temp1 = L->inicio;

            while (temp1->next != NULL) {
                
                temp2 = temp1;          // pega o penúltimo nó
                temp1 = temp1->next;    // pega o último nó

            }

            temp2->next = NULL;
            L->tamanho--;
            free(temp1);
        }
    }
}


void mostrarLista(Lista *L) {

    if (L->inicio != NULL) {

        Celula *temp = L->inicio;   // cria uma celula com o endereço da primeira celula da lista

        do {

            printf(" %d ", temp->item);
            temp = temp->next;              // celula aponta para a próxima

        } while (temp != NULL);       // enquanto a atual não for NULL

    } else {

        printf("Lista vazia!!!");

    }
}

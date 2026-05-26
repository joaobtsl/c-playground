/*	Tipo Lista Duplamente Ligada com cabeca
	Arquivo: listaDuplamenteLigadaAula.c
	Autor: Joao Batistella da Costa
	Data: 26/05/2026
	Descricao: Implementa o tipo Lista com representacao por encadeamento
*/

#include <stdio.h>
#include <stdlib.h>
#include "Booleano.h"

typedef struct No {
  int item;
  struct No *next;
  struct No *prev;
} No;

typedef struct {
  int tamanho;
  No *inicio;
  No *fim;
} Lista;


// CONSTRUTOR
Lista criarListaVazia();		// Cria uma lista vazia

// MANIPULACAO
void inserirPrimeiro(Lista *, int);          // Insere no início (menor custo)
void inserirUltimo(Lista *, int);            // Insere no último
void removerPrimeiro(Lista *);               // Remove o primeiro elemento
void removerUltimo(Lista *);                 // Exercício: remove o último registro

// ACESSO E BUSCA
bool verificarVazia(Lista);                // Verifica se inicio é NULL
int obterTamanho(Lista);                  // Devolve o tamanho da lista
int obterElemento(Lista, int);            // Devolve o elemento de ordem k
No* buscarItem(Lista, int);               // Busca endereço do elemento y
void exibirLista(Lista);                  // Mostra todos os elementos


int main() {
    Lista A;
    A = criarListaVazia();
    
    // 1 para TRUE, 0 para FALSE
    printf("Resultado de verificarVazia: %d\n", verificarVazia(A));
    exibirLista(A);
    
    inserirPrimeiro(&A, 1);
    inserirPrimeiro(&A, 7);
    exibirLista(A);
    
    inserirUltimo(&A, 49);
    exibirLista(A);
    
    removerPrimeiro(&A);
    exibirLista(A);
    
    
    
    return 0;
}


Lista criarListaVazia() {
	
	Lista L;
	
	L.inicio = NULL;
	L.fim = NULL;
	L.tamanho = 0;
	
	return L;
}


void inserirPrimeiro(Lista *L, int num) {
	
    No *novoNo = malloc(sizeof(No));
    
    novoNo->item = num;
    novoNo->next = L->inicio;
    novoNo->prev = NULL;

    if (L->inicio == NULL) { 
        L->fim = novoNo; 
    } else {
        L->inicio->prev = novoNo; 
    }
    
    L->inicio = novoNo;
    L->tamanho++;
}


void inserirUltimo(Lista *L, int num) {
	
    No *novoNo = malloc(sizeof(No));
    
    novoNo->item = num;
    novoNo->next = NULL;
    novoNo->prev = L->fim;

    if (L->inicio == NULL) { 
        L->inicio = novoNo;
    } else {
        L->fim->next = novoNo;
    }
    
    L->fim = novoNo;
    L->tamanho++;
}


void removerPrimeiro(Lista *L) {
	
	No *ap = L->inicio;
	
	if (L->tamanho > 0) {
		if (L->tamanho > 1) {
			L->inicio = ap->next;
			ap->next->prev = NULL;
		} else {
			L->inicio = NULL;
			L->fim = NULL;
		}
		
		free(ap);
		L->tamanho--;
	}
}


bool verificarVazia (Lista L) {

	bool ver = TRUE;
	
	if (L.tamanho != 0) {
		ver = FALSE;
	}
	
	return ver;
}


void exibirLista(Lista L) {
	
	No *ap = L.inicio;
	
	if (ap == NULL) {
		printf("\n\nA lista esta vazia\n\n");
	} else {
		do {
			printf(" %d ", ap->item);
			ap = ap->next;
		} while (ap != NULL);
		
		printf("\n\n");
	}
}

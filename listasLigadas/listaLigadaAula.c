/*	Tipo Lista Ligada com cabeca
	Arquivo: listaLigadaAula.c
	Autor: Joao Batistella da Costa
	Data: 12/05/2026
	Descricao: Implementa o tipo Lista com representacao por encadeamento
*/


#include <stdio.h>
#include <stdlib.h>
#include "Booleano.h"

#define ghost 0 // tem que ser do mesmo tipo dos itens da lista
				// a lista contem numeros inteiros positivos

// struct para os nos da lista
typedef struct Celula {
	int dados;
	struct Celula * next;
} Celula;

// struct para a cabeca da lista
typedef struct {
	int count;
	Celula *inicio;
} Lista;


Lista criarListaVazia();			// cria uma lista vazia
Lista inserirInicio(Lista, int);	// insere um novo no no inicio da lista
int obterPosicao(Lista, int);		// retorna a posicao de um no
int obterElemento(Lista, int);		// retorna o elemento na posicao k ou ghost
Celula *buscar(Lista, int); 		// retorna o endereço da celula que contem o item;
bool verificarListaVazia(Lista);	// verifica se a lista esta vazia
void exibirLista(Lista);			// imprime toda a lista


int main() {
	Lista A;
	bool ver;
	int i, x, y, z;
	int Vetor[10] = {1, 7, 49, 343, 2401, 16807, 117649, 823543, 5764801, 40353607};
	
	A = criarListaVazia();
	ver = verificarListaVazia(A);
	
	for (i = 0; i < 10; i++) {
		x = Vetor[i];
		A = inserirInicio(A, x);
	}
	
	exibirLista(A);
	
	y = obeterPosicao(A, 2401);
	printf("\n\n %d ", y);
	
	return 0;
}


Lista criarListaVazia() {
	Lista L;
	
	L.count = 0;
	L.inicio = NULL;
	
	return L;
}


Lista inserirInicio(Lista L, int data) {
	Celula *Nova;
	Nova = malloc(sizeof(Celula));
	
	Nova->dados = data;		// insere o novo dado no novo no
	Nova->next = L.inicio;	// novo no aponta para null
	L.inicio = Nova;		// cabeca agora aponta para o novo no		
	L.count++;				// incrementa o contador
	
	return L;
}


int obterPosicao(Lista L, int data) {
	Celula *p;		// apontador
	int cont = 0;	// contador
	
	while (L.inicio != NULL) {
		L.inicio = p->next;
		cont++;
	}
	
	return cont;
}


bool verificarListaVazia(Lista L) {
	bool vazia = FALSE;
	
	if (L.inicio == NULL) {
		vazia = TRUE;
	}
	
	return vazia;
}


void exibirLista(Lista C) {
	Celula *p;	// apontador
	
	if (C.inicio == NULL) {
		printf("\nLista vazia!!!");
	} else {
		p = C.inicio;	// apontador aponta para inicio
		do {
			printf(" %d ", p->dados);
			p = p->next;	// aponta para o proximo
		} while (p != NULL);
	}
	
	printf("\n");
}


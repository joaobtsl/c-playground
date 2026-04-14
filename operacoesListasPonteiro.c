#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define fantasma 0
#define Max 600
#define sinal -1

#define At 6	// tamanho da lista A
#define Bt 7	// tamanho da lista B


typedef struct {
	int tam;
	int Tab[Max];
} ListaP;


void criarLista(ListaP *, int);
void copyLista(ListaP *, ListaP *);
void clearLista(ListaP *);
void extendLista(ListaP *, ListaP *);
int maximo(ListaP *);
void reverse(ListaP *);
void exibirLista(ListaP *);
void exibirNumero(int);


int main() {
	
	ListaP A, B, C;
	int t1, t2, r;
	
	srand(time(NULL));
	
	t1 = At;
	t2 = Bt;

    criarLista(&A, t1);
	exibirLista(&A);
	
	criarLista(&B, t2);
	exibirLista(&B);
	
	//copyLista(&A, &B);
	//exibirLista(&B);
	
	//clearLista(&B);
	//exibirLista(&B);
	
	extendLista(&A, &B);
	exibirLista(&A);
	
	r = maximo(&A);
	exibirNumero(r);
	
	reverse(&A);
	exibirLista(&A);
	
	return 0;
}


void criarLista(ListaP *G, int t) {

    int i;
    for(i = 1; i <= t; i++) {
        G->Tab[i] = rand() % 99;
    }

    G->tam = t;
}


void copyLista(ListaP *G1, ListaP *G2) {
	
	int i;
	
	for(i = 1; i <= G1->tam; i++) {
		G2->Tab[i] = G1->Tab[i];
	}
	
	G2->tam = G1->tam;
}


void clearLista(ListaP *G) {
	
	G->tam = 0;
	
}


void extendLista(ListaP *G1, ListaP *G2) {
	
	int i;
	
	for(i = 1; i <= G2->tam; i++) {
		G1->Tab[G1->tam + 1] = G2->Tab[i];
		G1->tam++;
	}
}


int maximo(ListaP *G) {
	
	int i, r = 0;
	
	for(i = 1; i <= G->tam; i++) {
		if(G->Tab[i] > r) {
			r = G->Tab[i];
		}
	}
	
	return r;
}


void reverse(ListaP *G) {
	
	int i, j, aux;
	
	i = 1;
	j = G->tam;
	
	while(i < j) {
		aux = G->Tab[i];
		G->Tab[i] = G->Tab[j];
		G->Tab[j] = aux;
		
		i++;
		j--;
	}	
}


void exibirLista(ListaP *A) {
	int i, j;
    j = A->tam;

    for(i = 1; i <= j; i++) {
        printf(" %d ", A->Tab[i]);
    }
	
    printf("\n");
}


void exibirNumero(int r) {
	
	printf(" %d ", r);
	printf("\n");
}

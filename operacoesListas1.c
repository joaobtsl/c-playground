#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define fantasma 0
#define Max 600
#define sinal -1

#define At 8	// tamanho da lista A
#define Bt 11	// tamanho da lista B


typedef struct {
	int tam;
	int Tab[Max];
} ListaP;


ListaP criarLista(int);
ListaP copyLista(ListaP);
ListaP clearLista(ListaP);
ListaP extendLista(ListaP, ListaP);
int maximo(ListaP);
ListaP reverse(ListaP);
void exibirLista(ListaP);
void exibirNumero(int);


int main() {
	
	ListaP A, B, C, D;
	int t1, t2, r;
	
	srand(time(NULL));
	
	t1 = At;
	t2 = Bt;
	
	A = criarLista(t1);
	exibirLista(A);
	
	B = criarLista(t2);
	exibirLista(B);
	
	//B = copyLista(A);
	//exibirLista(B);
	
	//B = clearLista(B);
	//exibirLista(B);
	
	C = extendLista(A, B);
	exibirLista(C);
	
	r = maximo(A);
	exibirNumero(r);
	
	D = reverse(A);
	exibirLista(D);
	
	return 0;
}


ListaP criarLista(int t) {
	
	ListaP A;
	int i;
	
	for (i = 1; i <= t; i++) {
		A.Tab[i] = rand() % 99;
	}
	
	A.tam = i - 1;
	
	return A;
}


ListaP copyLista(ListaP A) {
	
	ListaP B;
	B = A;
	return B;
}


ListaP clearLista(ListaP A) {
	
	A.tam = 0;
	return A;
}


ListaP extendLista(ListaP A, ListaP B) {
	
	ListaP C;
	int i, j, tamA, tamB, tamC;
	
	j = 1;
	
	tamA = A.tam;
	tamB = B.tam;
	tamC = tamA + tamB;
	
	if(tamC <= Max - 1) {
		for(i = tamA + 1; i <= tamC; i++) {
			A.Tab[i] = B.Tab[j];
			j++;
		}
		
	A.tam = tamC;
	C = A;
	
	} else {
		C = clearLista(C);
	}
	
	return C; 
}


int maximo(ListaP A) {
	
	int i, r;
	r = fantasma;
	
	//A.Tab[6] = 1000;
	
	for(i = 1; i <= A.tam; i++) {
		if(r < A.Tab[i]) {
			r = A.Tab[i];
		}
	}
	
	return r;
}


ListaP reverse(ListaP A) {
	
	int i, j, aux;
	
	i = 1;
	j = A.tam;
	
	while(i < j) {
		aux = A.Tab[i];
		A.Tab[i] = A.Tab[j];
		A.Tab[j] = aux;
		
		i++;
		j--;
	}
	
	return A;	
}


void exibirLista(ListaP A) {
	
	int i;
	
	for (i = 1; i <= A.tam; i++) {
		printf(" %d ", A.Tab[i]);
	}
	
	printf("\n");
}


void exibirNumero(int r) {
	
	printf(" %d ", r);
	printf("\n");
}

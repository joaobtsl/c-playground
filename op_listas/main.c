#include "op_listas.h"

#include <stdio.h>
#include <stdlib.h>
#include <time.h>


int main() {
	Lista A, B, C, D;
	int t1, t2, r;
	
	srand(time(NULL));
	
	t1 = 15;
	t2 = 20;
	
	A = criarListaVazia();
	exibirLista(A);
	
	B = criarListaCres(t2);
	exibirLista(B);
	
	A = copiarLista(B);
	exibirLista(A);
	
	B = limparLista(B);
	exibirLista(B);
	
	C = juntarLista(A, B);
	exibirLista(C);
	
	r = maximo(A);
	exibirNumero(r);
	
	D = inverterLista(A);
	exibirLista(D);
	
	return 0;
}

#include "op_listas.h"

#include <stdlib.h>
#include <stdio.h>
#include <time.h>
#include <limits.h>

// fantasma == INT_MIN
#define s3 10000        // range rand()


Lista criarListaVazia() {
	
	Lista A;

    A.tamanho = 0;

	return A;
}

Lista criarListaCres(int t) {

    Lista G;
    int i;

    for (i = 1; i <= t; i++) {
        G.Tab[i] = i;
    }

    G.tamanho = t;

    return G;
}

Lista criarListaAlea(int t) {

    Lista G;
    int i;

    G.tamanho = t;

    for (i = 1; i <= t; i++) {
        G.Tab[i] = rand() % s3;
    }

    return G;
}


Lista copiarLista(Lista A) {
	
	Lista B;
	B = A;
	return B;
}

Lista limparLista(Lista A) {
	
	A.tamanho = 0;
	return A;
}

Lista juntarLista(Lista G1, Lista G2) {

    int i, j;
    int t1, t2;
    int newSize;

    t1 = G1.tamanho;
    t2 = G2.tamanho;

    i = t1 + 1;
    j = 1;

    newSize = t1 + t2;

    if (newSize <= Max - 1) {
        while (i <= newSize) {
            G1.Tab[i] = G2.Tab[j];
            i++; j++;
        }

        G1.tamanho = newSize;
    } else {
        printf("A juncao excede o tamanho MAX\n\n");
    }

    return G1;
}

Lista inverterLista(Lista G) {

    int i;  // inicio da lista
    int j;  // final da lista

    int aux1;

    i = 1;
    j = G.tamanho;

    while (i < j) {
        aux1 = G.Tab[i];
        G.Tab[i] = G.Tab[j];
        G.Tab[j] = aux1;

        i++;
        j--;
    }

    return G;
}


Lista interseccaoLista(Lista G1, Lista G2) {

    int i, j, k = 0;
    int t1, t2;
    Lista G3;

    t1 = G1.tamanho;
    t2 = G2.tamanho;

    for (i = 1; i <= t1; i++) {
        for (j = 1; j <= t2; j++) {
            if (G1.Tab[i] == G2.Tab[j]) {
                k++;
                G3.Tab[k] = G1.Tab[i];
                break;
            }
        }
    }

    G3.tamanho = k;

    return G3;
}

Lista interseccaoSemRepeticaoLista(Lista G1, Lista G2) {

    int h, i, j, k; // i percorre G1, j percorre G2, h percorre G3 e k == G3.tamanho
    int t1, t2;
    int achou, repetido;
    Lista G3;

    G3.tamanho = 0;

    t1 = G1.tamanho;
    t2 = G2.tamanho;
    k = 0;

    for (i = 1; i <= t1; i++) {

        achou = 0;
        for (j = 1; j <= t2; j++) {
            if (G1.Tab[i] == G2.Tab[j]) {
                achou = 1;
            }
        }

        if (achou == 1) {

            repetido = 0;
            for (h = 1; h <= k; h++) {
                if (G1.Tab[i] == G3.Tab[h]) {
                    repetido = 1;
                }
            }

            if (repetido == 0) {
                k++;
                G3.Tab[k] = G1.Tab[i];
                
            }
        }
    }

    G3.tamanho = k;

    return G3;
}


int maximo(Lista A) {
	
	int i, r;
	r = INT_MIN;
	
	for(i = 1; i <= A.tamanho; i++) {
		if(r < A.Tab[i]) {
			r = A.Tab[i];
		}
	}
	
	return r;
}

void exibirLista(Lista G) {
    
    int i, t;

    t = G.tamanho;

    printf("\n");

    for (i = 1; i <= t; i++) {
        printf("%d ", G.Tab[i]);
    }

    printf("\n");
}

void exibirNumero(int r) {
	
	printf(" %d ", r);
	printf("\n");
}

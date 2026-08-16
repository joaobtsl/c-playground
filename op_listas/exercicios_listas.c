#include "exercicios_listas.h"

#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <limits.h>

int main() {
    
    srand(time(NULL));

    Lista A = criarListaVazia();
    Lista B = criarListaCrescente(5);
    Lista C = criarListaAleatoria(5);
    Lista D = criarListaCrescente(10);
    int z = 0;

    C = interseccaoLista(B, D);
    exibirLista(C);

    C = uniaoSemRepeticao(B, D);
    exibirLista(C);

    return 0;
}

/* Implemente aqui as funcoes declaradas em exercicios_listas.h. */
Lista criarListaVazia() {

    Lista L;
    L.tamanho = 0;
    return L;
}


Lista criarListaCrescente(int tam) {

    Lista L;
    L.tamanho = tam;

    for (int i = 0; i < tam; i++) {
        L.Tab[i] = i;
    }

    return L;
}


Lista criarListaAleatoria(int tam) {

    Lista L;
    L.tamanho = tam;

    for (int i = 0; i < tam; i++) {
        L.Tab[i] = rand() % 9999;
    }

    return L;
}


Lista copiarLista(Lista L) {

    Lista M;
    M.tamanho = L.tamanho;

    for (int i = 0; i < L.tamanho; i++) {
        M.Tab[i] = L.Tab[i];
    }

    return M;
}


Lista limparLista(Lista L) {

    L.tamanho = 0;
    return L;
}


Lista juntarListas(Lista A, Lista B) {

    int j = 0;
    int novoTam = A.tamanho + B.tamanho;
  
    for (int i = A.tamanho; i < novoTam; i++) {
        A.Tab[i] = B.Tab[j];
        j++;
    }

    A.tamanho = novoTam;

    return A;
}


Lista inverterLista(Lista L) {

    Lista aux;
    aux.tamanho = L.tamanho;
    int j = 0;
    
    for (int i = L.tamanho - 1; i >= 0; i--) {
        aux.Tab[j] = L.Tab[i];
        j++;
    }

    return aux;
}


Lista inserirFim(Lista L, int num) {

    L.Tab[L.tamanho] = num;
    L.tamanho++;

    return L;
}


Lista removerPrimeiro(Lista L, int num) {

    int i = 0;

    while (i < L.tamanho && L.Tab[i] != num) {
        i++;
    }

    if (i < L.tamanho) {
        for (int j = i + 1; j < L.tamanho; j++) {
            L.Tab[i] = L.Tab[j];
            i++;
        }

        L.tamanho--;
    }

    return L;
}


int buscarElemento(Lista L, int num) {

    int busca = -1;
    int i = 0;

    while (i < L.tamanho && L.Tab[i] != num) {
        i++;
    }

    if (i < L.tamanho) {
        busca = i;
    }

    return busca;
}


int contarOcorrencias(Lista L, int num) {

    int count = 0;

    for (int i = 0; i < L.tamanho; i++) {
        if (L.Tab[i] == num) {
            count++;
        }
    }

    return count;
}


int maximo(Lista L) {

    int max = INT_MIN;

        for (int i = 0; i < L.tamanho; i++) {
            if (L.Tab[i] > max) {
                max = L.Tab[i];
            }
        }

    return max;
}


int minimo(Lista L) {

    int min = INT_MAX;

    for (int i = 0; i < L.tamanho; i++) {
        if (L.Tab[i] < min) {
            min = L.Tab[i];
        }
    }

    return min;
}


int verificarCrescente(Lista L) {

    int cres = 0;
    int i = 0;

    while (cres == 0 && i < L.tamanho - 1) {
        if (L.Tab[i] > L.Tab[i + 1]) {
            cres = 1;
        }

        i++;
    }

    return cres;
}


Lista interseccaoLista(Lista A, Lista B) {

    Lista C = criarListaVazia();

    for (int i = 0; i < A.tamanho; i++) {
        for (int j = 0; j < B.tamanho; j++) {
            if (A.Tab[i] == B.Tab[j]) {
                C = inserirFim(C, A.Tab[i]);
            }
        }
    }

    return C;
}


Lista interseccaoSemRepeticao(Lista A, Lista B) {

    Lista C = criarListaVazia();

    for (int i = 0; i < A.tamanho; i++) {

        for (int j = 0; j < B.tamanho; j++) {

            if (A.Tab[i] == B.Tab[j]) {

                int duplicado = 0;
                int k = 0;

                while (k < C.tamanho && duplicado == 0) {

                    if (A.Tab[i] == C.Tab[k]) {
                        duplicado = 1;
                    }

                    k++;
                }

                if (!duplicado) {
                    C = inserirFim(C, A.Tab[i]);
                }
            }
        }
    }

    return C;
}


Lista uniaoSemRepeticao(Lista A, Lista B) {

    Lista C = criarListaVazia();

    for (int i = 0; i < A.tamanho; i++) {
        if (buscarElemento(C, A.Tab[i]) == -1) {
            C = inserirFim(C, A.Tab[i]);
        }
    }

    for (int i = 0; i < B.tamanho; i++) {
        if (buscarElemento(C, B.Tab[i]) == -1) {
            C = inserirFim(C, B.Tab[i]);
        }
    }

    return C;
}



Lista uniaoSemRepeticao8(Lista A, Lista B) {

    int novoTam = A.tamanho + B.tamanho;
    int j = 0;

    for (int i = A.tamanho; i < novoTam; i++) {
        A.Tab[i] = B.Tab[j];
        j++;
    }

    A.tamanho = novoTam;

    for (int i = 0; i < A.tamanho - 1; i++) {

        for (int j = i + 1; j < A.tamanho; j++) {

            if (A.Tab[i] == A.Tab[j] && i < j) {

                for (j; j < A.tamanho; j++) {

                    A.Tab[j] = A.Tab[j + 1];
                    A.tamanho--;
                }
            } else if (i == j) {

                A.tamanho--;
            }
        }
        
    }

    return A;
}


void exibirLista(Lista L) {

    if (L.tamanho > 0) {
        printf("\n\n");

    for (int i = 0; i < L.tamanho; i++) {
        printf(" %d ", L.Tab[i]);
    }

    printf("\n");

    } else {
        printf("\n\nLista vazia.\n");
    }
}


void exibirNumero(int num) {

    printf("\n %d \n", num);
}

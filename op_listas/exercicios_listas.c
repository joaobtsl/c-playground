#include "exercicios_listas.h"

#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <limits.h>

int main() {
    
    srand(time(NULL));

    Lista A = criarListaVazia();
    // Lista B = criarListaCrescente(5);
    Lista C = criarListaAleatoria(5);

    int z = 0;

    //exibirLista(A);
    //exibirLista(B);

    //C = copiarLista(B);
    exibirLista(C);

    // z = buscarElemento(A, 5);
    // exibirNumero(z);

    // z = contarOcorrencias(A, 23);
    // exibirNumero(z);

    z = maximo(C);
    exibirNumero(z);

    z = minimo(C);
    exibirNumero(z);

    z = verificarCrescente(C);
    exibirNumero(z);

    z = verificarCrescente(A);
    exibirNumero(z);

    

    /* Sugestao de ordem:
       1. criacao/exibicao
       2. copia/limpeza/juncao
       3. maximo/minimo/busca
       4. inversao
       5. interseccao/uniao
       6. desafios
    */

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


Lista juntarListas(Lista L1, Lista L2) {

    int j = 0;
    int novoTam = L1.tamanho + L2.tamanho;
  
    for (int i = L1.tamanho; i < novoTam; i++) {
        L1.Tab[i] = L2.Tab[j];
        j++;
    }

    L1.tamanho = novoTam;

    return L1;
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

    while (L.Tab[i] != num && i < L.tamanho) {
        i++;
    }

    if (i < L.tamanho) {
        busca = L.Tab[i];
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

    int max = -1;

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

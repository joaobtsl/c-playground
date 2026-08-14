#include "exercicios_listas.h"

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    
    srand(time(NULL));

    //Lista A = criarListaVazia();
    Lista B = criarListaCrescente(5);
    Lista C = criarListaAleatoria(5);

    //exibirLista(A);
    //exibirLista(B);

    C = copiarLista(B);
    exibirLista(C);

    //C = juntarListas(C, C);
    //exibirLista(C);

    C = inverterLista(C);
    exibirLista(C);

    C = inserirFim(C, 117);
    exibirLista(C);

    C = removerPrimeiro(C, 2);
    exibirLista(C);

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
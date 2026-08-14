#include "exercicios_listas.h"

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    
    srand(time(NULL));

    Lista A = criarListaVazia();
    Lista B = criarListaCrescente(7);
    Lista C = criarListaAleatoria(10);

    exibirLista(A);
    exibirLista(B);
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




void exibirLista(Lista L) {

    if (L.tamanho > 0) {
        printf("\n\n");

        for (int i = 0; i < L.tamanho; i++) {
            printf(" %d ", L.Tab[i]);
        }

        printf("\n");

    } else {
        printf("\n\nLista vazia.");
    }
}
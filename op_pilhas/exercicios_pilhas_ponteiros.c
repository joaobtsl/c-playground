#include "exercicios_pilhas_ponteiros.h"

#include <stdio.h>

int main() {
    Pilha P;
    criarPilha(&P);

    /* Resolva os mesmos fundamentos da versao sem ponteiros.
       A diferenca aqui e que as operacoes alteram a propria Pilha recebida.
    */

    return 0;
}

/* Implemente aqui as funcoes declaradas em exercicios_pilhas_ponteiros.h. */
void criarPilha(Pilha *P) {
    P->topo = NULL; 
}


int pilhaVazia(Pilha *P) {

    if (P->topo == NULL) {
        return 1;
    }
    
    return 0;
}


unsigned char acessarTopo(Pilha *P) {

    if (P->topo != NULL) {
        return P->topo->dado;
    }
}


void pushPilha(Pilha *P, unsigned char dado) {

    Celula *nova = malloc(sizeof(Celula));
    nova->dado = dado;
    nova->prox = P->topo;

    P->topo = nova;
}


void popPilha(Pilha *P) {

    if (P->topo != NULL) {
        Celula *aux = P->topo;
        P->topo = P->topo->prox;
        free(aux);
    }
}


void esvaziarPilha(Pilha *P) {

    if (P->topo != NULL) {
        Celula *aux;

        while(aux->prox != NULL) {
            aux = P->topo;
            P->topo = P->topo->prox;
            free(aux);
        }
    }
}


void copiarPilha(Pilha *P1, Pilha *P2) {

    if (P1->topo != NULL) {

        if (P2->topo != NULL) {

            while (P1->topo)

        } else {

        }
}


void exibirPilha(Pilha *P) {

    Celula *aux = P->topo;
   
    while (aux->prox != NULL) {
        printf(" %c ", aux->dado);
        aux = aux->prox;
    }

    printf("\n");
    
}

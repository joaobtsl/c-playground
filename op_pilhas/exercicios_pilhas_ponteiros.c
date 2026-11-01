#include "exercicios_pilhas_ponteiros.h"

#include <stdlib.h>
#include <stdio.h>

int main() {
    Pilha A, B, C;
    criarPilha(&A);
    criarPilha(&B);
    criarPilha(&C);

    pushPilha(&A, '1');
    pushPilha(&A, '2');
    pushPilha(&A, '3');
    pushPilha(&A, '4');
    pushPilha(&A, '5');
    pushPilha(&A, '5');
    pushPilha(&A, '5');
    pushPilha(&A, '5');
    pushPilha(&A, '5');
    pushPilha(&A, '5');
    pushPilha(&A, '5');

    pushPilha(&B, '6');
    pushPilha(&B, '7');
    pushPilha(&B, '8');
    pushPilha(&B, '9');
    pushPilha(&B, '0');

    //exibirPilha(&A);
    // exibirPilha(&B);

    removerOcorrencias(&A, '5');
    // removerOcorrencias(&A, '2');

    // popPilha(&A);

    exibirPilha(&A);

    // printf("\n %d ", compararPilhas(&C, &C));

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

    return FANTASMA;
}


void pushPilha(Pilha *P, unsigned char dado) {

    Celula *nova = malloc(sizeof(Celula));
    nova->dado = dado;
    nova->prox = P->topo;

    P->topo = nova;
}


unsigned char popPilha(Pilha *P) {

    unsigned char ret;

    if (P->topo != NULL) {
        Celula *aux = P->topo;
        ret = aux->dado;
        P->topo = P->topo->prox;
        free(aux);
    }

    return ret;
}


void esvaziarPilha(Pilha *P) {

    Celula *aux;

    while (P->topo != NULL) {
        aux = P->topo;
        P->topo = P->topo->prox;
        free(aux);
    }
}


void copiarPilha(Pilha *P1, Pilha *P2) {

    Pilha P3;

    if (P2->topo != NULL) { // se p2 não for vazia
        esvaziarPilha(P2);
    }

    criarPilha(&P3);

    if (P1->topo != NULL) { // se p1 não for vazia

        Celula *aux = P1->topo;

        while (aux != NULL) {
            pushPilha(&P3, aux->dado);
            aux = aux->prox;
        }

        aux = P3.topo;

        while (aux != NULL) {
            pushPilha(P2, aux->dado);
            aux = aux->prox;
        }
    }
}


void inverterPilha(Pilha *P) {

    if (P->topo != NULL) {

        Pilha P2;
        criarPilha(&P2);


        while (!pilhaVazia(P)) {
            unsigned char dado = acessarTopo(P);
            popPilha(P);
            pushPilha(&P2, dado);
        }

        P->topo = P2.topo;
        P2.topo = NULL;
    }
}


int compararPilhas(Pilha *P1, Pilha *P2) {

    int result = 1; // Pilhas iguais

    Celula *aux1 = P1->topo;
    Celula *aux2 = P2->topo;

    while (aux1 != NULL && aux2 != NULL && result != 0) {

        if (aux1->dado != aux2-> dado) {
            result = 0;
        }

        aux1 = aux1->prox;
        aux2 = aux2->prox;
    }

    if (aux1 != NULL || aux2 != NULL) {
        result = 0;
    }

    return result;
}


void removerOcorrencias(Pilha *P, unsigned char c) {

    Pilha P2;
    criarPilha(&P2);

    unsigned char aux;

    while (!pilhaVazia(P)) {

        aux = popPilha(P);
        
        if (aux != c) {
            pushPilha(&P2, aux);
        }
    }

    inverterPilha(&P2);
    copiarPilha(&P2, P);
    esvaziarPilha(&P2);
}


void ordenarPilha(Pilha *P) {

    if (P->topo != NULL) {
        
    }
}


void exibirPilha(Pilha *P) {

    Celula *aux = P->topo;
   
    while (aux != NULL) {
        printf(" %c ", aux->dado);
        aux = aux->prox;
    }

    printf("\n");
    
}

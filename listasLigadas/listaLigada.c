// Arquivo de lista ligada em C

#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;


Node *inserirNodeInicio(Node *, int);
void inserirNodeFim(Node *, int);
Node *removerNodeInicio(Node *);
Node *removerNode(Node *, int);
void freeLista(Node *);
void imprimirNode(Node *);


int main() {

    Node *no01 = malloc(sizeof(Node));
    Node *no02 = malloc(sizeof(Node));

    no01->data = 117;
    no01->next = no02;

    no02->data = 343;
    no02->next = NULL;

    //imprimirNode(no01);
    inserirNodeFim(no01, 2401);
    no01 = inserirNodeInicio(no01, 7);
    //no01 = removerNodeInicio(no01);
    no01 = removerNode(no01, 897);
    imprimirNode(no01);

    freeLista(no01);
    
    return 0;
}


Node *inserirNodeInicio(Node *N, int num) {

    Node *no00 = malloc(sizeof(Node));

    no00->next = N;
    N = no00;
    N->data = num;

    return no00;
}


void inserirNodeFim(Node *N, int num) {
    
    Node *no03 = malloc(sizeof(Node));

    while (N->next != NULL) {
        N = N->next;
    }

    N->next = no03;
    N = no03;
    N->data = num;
    N->next = NULL;
}


Node *removerNodeInicio(Node *N) {

    Node *temp = N;
    N = N->next;
    free(temp);
    return N;

}


Node *removerNode(Node *N, int num) {

    Node *prev = N;
    Node *noI = N;

    if (N->data == num) {   // se a primeira celula contem o item
        prev = N->next;
        free(N);
        noI = prev;
    } else {
        while (N->data != num && N->next != NULL) {     // while para achar o no que queremos remover
            prev = N;
            N = N->next;
        }

        if (N->data == num) {
            prev->next = N->next;
            free(N);
        } else {
            prev = noI;
        }
    }
    
    return noI;
}


void freeLista(Node *N) {

    Node *adre;

    while (N != NULL) {
        adre = N->next;
        free(N);
        N = adre;
    }
}


void imprimirNode(Node *N) {

    while (N != NULL) {
        printf("\n %d ", N->data);
        N = N->next;
    }
}

// Arquivo de lista ligada em C

#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;


void imprimirNode(Node *);
void inserirNode(Node *, int);
void freeLista(Node *);


int main() {

    Node *no01 = malloc(sizeof(Node));
    Node *no02 = malloc(sizeof(Node));

    no01->data = 117;
    no01->next = no02;

    no02->data = 343;
    no02->next = NULL;

    //imprimirNode(no01);
    inserirNode(no01, 2401);
    imprimirNode(no01);

    freeLista(no01);
    
    return 0;
}


void imprimirNode(Node *N) {

    while (N != NULL) {
        printf("\n %d ", N->data);
        N = N->next;
    }
}


void inserirNode(Node *N, int num) {
    
    Node *no03 = malloc(sizeof(Node));

    while (N->next != NULL) {
        N = N->next;
    }

    N->next = no03;
    N = no03;
    N->data = num;
    N->next = NULL;
}

void freeLista(Node *N) {

    Node *adre;

    while (N != NULL) {
        adre = N->next;
        free(N);
        N = adre;
    }
}

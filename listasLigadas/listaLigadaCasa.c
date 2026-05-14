// arquivo de lista ligada em c

#include <stdio.h>
#include <stdlib.h>

// no da lista ligada com valor e ponteiro para o proximo
typedef struct Node {
    int data;           // valor armazenado
    struct Node *next;  // ponteiro para o proximo no
} Node;


// insere no no inicio da lista
Node *inserirNodeInicio(Node *, int);
// insere no no final da lista
void inserirNodeFim(Node *, int);
// remove o primeiro no
Node *removerNodeInicio(Node *);
// remove no com valor especifico
Node *removerNode(Node *, int);
// libera toda a memoria da lista
void freeLista(Node *);
// imprime todos os nos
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


// insere novo no no inicio da lista
Node *inserirNodeInicio(Node *N, int num) {
    // aloca novo no
    Node *no00 = malloc(sizeof(Node));
    // novo no aponta para o anterior primeiro no
    no00->next = N;
    N = no00;
    N->data = num;
    // retorna o novo primeiro no
    return no00;
}


// insere novo no no final da lista
void inserirNodeFim(Node *N, int num) {
    // aloca novo no
    Node *no03 = malloc(sizeof(Node));
    // percorre ate o final da lista
    while (N->next != NULL) {
        N = N->next;
    }
    // conecta o ultimo no ao novo no
    N->next = no03;
    N = no03;
    N->data = num;
    N->next = NULL; // marca como ultimo no
}


// remove o primeiro no da lista
Node *removerNodeInicio(Node *N) {
    // guarda o primeiro no temporariamente
    Node *temp = N;
    // move o ponteiro para o segundo no
    N = N->next;
    // libera a memoria do primeiro no
    free(temp);
    // retorna o novo primeiro no
    return N;
}


// remove no com valor especifico
Node *removerNode(Node *N, int num) {
    // prev: no anterior; noI: guarda o inicio para retorno
    Node *prev = N;
    Node *noI = N;
    // se o primeiro no contem o valor a remover
    if (N->data == num) {
        prev = N->next;
        free(N);
        noI = prev;
    } else {
        // procura o no com o valor desejado
        while (N->data != num && N->next != NULL) {
            prev = N;
            N = N->next;
        }
        // se encontrou o no, remove-o desviando a ligacao
        if (N->data == num) {
            prev->next = N->next;
            free(N);
        } else {
            prev = noI;
        }
    }
    // retorna o inicio da lista (pode ser diferente se removeu o primeiro)
    return noI;
}


// libera toda a memoria da lista
void freeLista(Node *N) {
    Node *adre;
    // percorre e libera cada no
    while (N != NULL) {
        // guarda o proximo antes de liberar o atual
        adre = N->next;
        free(N);
        N = adre;
    }
}


// imprime todos os nos da lista
void imprimirNode(Node *N) {
    // percorre e imprime cada valor
    while (N != NULL) {
        printf("\n %d ", N->data);
        N = N->next;
    }
}

// Arquivo de lista ligada em C

#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;


void imprimirNode(Node *);


int main() {

    Node *no01 = malloc(sizeof(Node));
    Node *no02 = malloc(sizeof(Node));

    no01->data = 117;
    no01->next = no02;

    no02->data = 343;
    no02->next = NULL;

    imprimirNode(no01);

    free(no01);
    free(no02);
    
    return 0;
}


void imprimirNode(Node *N) {

    while(N != NULL) {
        printf("\n %d ", N->data);
        N = N->next;
    }
}

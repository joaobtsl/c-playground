#include <stdio.h>
#include <stdlib.h>

typedef struct No {
    int elemento;
    struct No *esq;
    struct No *dir;
} No;

typedef No *arvore;

// PROTOTIPOS
arvore criarArvoreVazia();
arvore construirArvore(int, arvore, arvore);
int obterAltura(arvore);
int contarNos(arvore);
int contarFolhas(arvore);

// funcoes de exibicao
void mostrarRed(arvore);
void mostrareRd(arvore);
void mostraredR(arvore);
void mostrarBFS(arvore);


int main() {

    return 0;
}


arvore criarArvoreVazia() {
    return NULL;
}


arvore construirArvore(int y, arvore a1, arvore a2) {
    arvore a3 = malloc(sizeof(No));

    if (a3 == NULL) return NULL;

    a3->elemento = y;
    a3->esq = a1;
    a3->dir = a2;

    return a3;
}


int obterAltura(arvore a) {
    int altura = -1;

    if (a != NULL) {

        int he = obterAltura(a->esq);
        int hd = obterAltura(a->dir);
        
        if (he > hd) altura = ++he;
        else altura = ++hd;
    }

    return altura;
}


int contarNos(arvore a) {
    int altura = 0;

    if (a != NULL) {

        altura = 1 + contarNos(a->esq)
                   + contarNos(a->dir);
    }

    return altura;
}

int contarFolhas(arvore a) {
    int folhas = 0;
    
    if (a != NULL) {
        if (a->esq == NULL && a->dir == NULL) {
            folhas = 1;
        } else {
            folhas = contarFolhas(a->esq)
                   + contarFolhas(a->dir);
        }
    }

    return folhas;
}

// funcoes de exibicao
void mostrarRed(arvore a) {
    if (a != NULL) {
        printf("%d ", a->elemento);
        mostrarRed(a->esq);
        mostrarRed(a->dir);
    }
}


void mostrareRd(arvore a) {

}


void mostraredR(arvore a) {

}


void mostrarBFS(arvore a) {

}

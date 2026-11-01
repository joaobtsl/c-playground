#include <stdio.h>

typedef struct No {
    int elemento;
    struct No *esq;
    struct No *dir;
} No;

typedef No *arvore;

arvore criarArvoreVazia();
arvore construirArvore(int, arvore, arvore);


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

    if (a != -1) {

        int he = obterAltura(a->esq);
        int hd = obterAltura(a->dir);

        if (he > hd) altura = he++;
        else altura = hd++;
    }

    return altura;
}

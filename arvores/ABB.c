#include <stdio.h>
#include <stdlib.h>

typedef struct No {
    int item;
    int size;
    struct No *pai;
    struct No *esq;
    struct No *dir;
} No;

typedef No *ABB;

// PROTOTIPOS
No *obterMaximo(ABB);
No *obterMinimo(ABB);
obterAnterior();
obterSeguinte();
buscarABB();
select();
rank();
inserir();
remover();

// funcoes de exibicao
void mostrarDados(ABB);


int main() {

    return 0;
}


No *obterMaximo(ABB ap) {
    No *p = ap;

    if (p != NULL) {
        while (p->dir != NULL) p = p->dir;
    }

    return p;
}


No *obterMinimo(ABB ap) {
    No *p = ap;

    if (p != NULL) {
        while (p->esq != NULL) p = p->esq;
    }

    return p;
}

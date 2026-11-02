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
No *buscaRecursiva(ABB, int);
No *buscaNaoRecursivaABB(ABB, int);
ABB inserir(ABB, int);
ABB remover(ABB, int);
No *select(ABB, int);
int rank(ABB, int);
No *obterAnterior(No *);
No *obterSeguinte(No *);

// funcoes de exibicao
void mostrarDados(ABB);

int main() {
    return 0;
}

// avanca para a direita ate encontrar NULL
No *obterMaximo(ABB ap) {
    No *p = ap;

    if (p != NULL) {
        while (p->dir != NULL) {
            p = p->dir;
        }
    }

    return p;
}

// avanca para a esquerda ate encontrar NULL
No *obterMinimo(ABB ap) {
    No *p = ap;

    if (p != NULL) {
        while (p->esq != NULL) {
            p = p->esq;
        }
    }

    return p;
}

No *buscaRecursiva(ABB ap, int y) {
    No *resultado = NULL;

    if (ap != NULL) {
        if (ap->item == y) {
            resultado = ap;
        } else if (y < ap->item) {
            resultado = buscaRecursiva(ap->esq, y);
        } else {
            resultado = buscaRecursiva(ap->dir, y);
        }
    }

    return resultado;
}

No *buscaNaoRecursivaABB(ABB ap, int y) {
    No *resultado = ap;

    while (resultado != NULL && resultado->item != y) {
        if (y < resultado->item) {
            resultado = resultado->esq;
        } else {
            resultado = resultado->dir;
        }
    }

    return resultado;
}

static int obterTamanho(ABB ap) {
    int tamanho = 0;

    if (ap != NULL) {
        tamanho = ap->size;
    }

    return tamanho;
}

/*
    1o: alocar um no e inicializar seus campos;
    2o: efetuar uma busca para localizar o no que sera o pai do novo elemento;
    3o: ligar o novo no ao pai, do lado esquerdo ou direito.
*/
ABB inserir(ABB ap, int y) {
    ABB resultado = ap;

    if (ap == NULL) {
        No *novo = malloc(sizeof(No));

        if (novo != NULL) {
            novo->item = y;
            novo->size = 1;
            novo->pai = NULL;
            novo->esq = NULL;
            novo->dir = NULL;
            resultado = novo;
        }
    } else if (y < ap->item) {
        ap->esq = inserir(ap->esq, y);
        if (ap->esq != NULL) {
            ap->esq->pai = ap;
        }
    } else if (y > ap->item) {
        ap->dir = inserir(ap->dir, y);
        if (ap->dir != NULL) {
            ap->dir->pai = ap;
        }
    }

    if (resultado != NULL) {
        resultado->size = 1 + obterTamanho(resultado->esq) + obterTamanho(resultado->dir);
    }

    return resultado;
}

/* Ha tres casos possiveis:
    1o: o no e uma folha;
    2o: o no tem exatamente um filho;
    3o: o no tem exatamente dois filhos;
*/
ABB remover(ABB ap, int y) {
    ABB resultado = ap;

    if (ap != NULL) {
        if (y < ap->item) {
            ap->esq = remover(ap->esq, y);
            if (ap->esq != NULL) {
                ap->esq->pai = ap;
            }
        } else if (y > ap->item) {
            ap->dir = remover(ap->dir, y);
            if (ap->dir != NULL) {
                ap->dir->pai = ap;
            }
        } else if (ap->esq == NULL || ap->dir == NULL) {
            resultado = (ap->esq == NULL) ? ap->dir : ap->esq;
            if (resultado != NULL) {
                resultado->pai = ap->pai;
            }
            free(ap);
        } else {
            No *m = obterMaximo(ap->esq);
            ap->item = m->item;
            ap->esq = remover(ap->esq, m->item);
            if (ap->esq != NULL) {
                ap->esq->pai = ap;
            }
        }
    }

    if (resultado != NULL) {
        resultado->size = 1 + obterTamanho(resultado->esq) + obterTamanho(resultado->dir);
    }

    return resultado;
}

No *obterAnterior(No *p) {
    No *resultado = NULL;

    if (p != NULL) {
        if (p->esq != NULL) {
            resultado = obterMaximo(p->esq);
        } else {
            resultado = p->pai;
            while (resultado != NULL && p == resultado->esq) {
                p = resultado;
                resultado = resultado->pai;
            }
        }
    }

    return resultado;
}

No *obterSeguinte(No *p) {
    No *resultado = NULL;

    if (p != NULL) {
        if (p->dir != NULL) {
            resultado = obterMinimo(p->dir);
        } else {
            resultado = p->pai;
            while (resultado != NULL && p == resultado->dir) {
                p = resultado;
                resultado = resultado->pai;
            }
        }
    }

    return resultado;
}

No *select(ABB ap, int k) {
    No *resultado = NULL;

    if (ap != NULL && k >= 1 && k <= ap->size) {
        int j = obterTamanho(ap->esq);

        if (k == j + 1) {
            resultado = ap;
        } else if (k < j + 1) {
            resultado = select(ap->esq, k);
        } else {
            resultado = select(ap->dir, k - j - 1);
        }
    }

    return resultado;
}

int rank(ABB ap, int y) {
    int r = 0;
    int resultado = 0;

    while (ap != NULL && resultado == 0) {
        int j = obterTamanho(ap->esq);

        if (y < ap->item) {
            ap = ap->esq;
        } else if (y > ap->item) {
            r += j + 1;
            ap = ap->dir;
        } else {
            resultado = r + j + 1;
        }
    }

    return resultado;
}

void mostrarDados(ABB ap) {
    if (ap != NULL) {
        printf("%d ", ap->item);
        mostrarDados(ap->esq);
        mostrarDados(ap->dir);
    }
}

#include <stdio.h>
#include <stdlib.h>

typedef struct no {
    int item;
    int size;
    int altura;
    struct no *esq;
    struct no *dir;
} No;

typedef No *ABB;

/* Auxiliares compartilhados por ABB e AVL. */
int tamanho(ABB ap) {
    int resultado = 0;

    if (ap != NULL) {
        resultado = ap->size;
    }

    return resultado;
}

int altura(ABB ap) {
    int resultado = 0;

    if (ap != NULL) {
        resultado = ap->altura;
    }

    return resultado;
}

void atualizar(ABB ap) {
    if (ap != NULL) {
        int hEsq = altura(ap->esq);
        int hDir = altura(ap->dir);

        ap->size = 1 + tamanho(ap->esq) + tamanho(ap->dir);
        ap->altura = 1 + (hEsq > hDir ? hEsq : hDir);
    }
}

int fatorBalanceamento(ABB ap) {
    int resultado = 0;

    if (ap != NULL) {
        resultado = altura(ap->dir) - altura(ap->esq);
    }

    return resultado;
}

ABB criarNo(int y) {
    ABB resultado = malloc(sizeof(No));

    if (resultado != NULL) {
        resultado->item = y;
        resultado->size = 1;
        resultado->altura = 1;
        resultado->esq = NULL;
        resultado->dir = NULL;
    }

    return resultado;
}

No *buscarABBR(ABB ap, int y) {
    No *resultado = NULL;

    if (ap != NULL) {
        if (y == ap->item) {
            resultado = ap;
        } else if (y < ap->item) {
            resultado = buscarABBR(ap->esq, y);
        } else {
            resultado = buscarABBR(ap->dir, y);
        }
    }

    return resultado;
}

No *minimo(ABB ap) {
    No *resultado = ap;

    if (resultado != NULL) {
        while (resultado->esq != NULL) {
            resultado = resultado->esq;
        }
    }

    return resultado;
}

No *maximo(ABB ap) {
    No *resultado = ap;

    if (resultado != NULL) {
        while (resultado->dir != NULL) {
            resultado = resultado->dir;
        }
    }

    return resultado;
}

No *predecessor(ABB ap, int y) {
    No *resultado = NULL;

    while (ap != NULL) {
        if (ap->item < y) {
            resultado = ap;
            ap = ap->dir;
        } else {
            ap = ap->esq;
        }
    }

    return resultado;
}

No *sucessor(ABB ap, int y) {
    No *resultado = NULL;

    while (ap != NULL) {
        if (ap->item > y) {
            resultado = ap;
            ap = ap->esq;
        } else {
            ap = ap->dir;
        }
    }

    return resultado;
}

/* ABB: as operações preservam size e altura, mas não rebalanceiam. */
ABB inserir(ABB ap, int y) {
    ABB resultado = ap;

    if (ap == NULL) {
        resultado = criarNo(y);
    } else if (y < ap->item) {
        ap->esq = inserir(ap->esq, y);
    } else if (y > ap->item) {
        ap->dir = inserir(ap->dir, y);
    }

    if (resultado != NULL) {
        atualizar(resultado);
    }

    return resultado;
}

ABB remover(ABB ap, int y) {
    ABB resultado = ap;

    if (ap != NULL) {
        if (y < ap->item) {
            ap->esq = remover(ap->esq, y);
        } else if (y > ap->item) {
            ap->dir = remover(ap->dir, y);
        } else if (ap->esq == NULL || ap->dir == NULL) {
            resultado = ap->esq != NULL ? ap->esq : ap->dir;
            free(ap);
        } else {
            No *m = maximo(ap->esq);
            ap->item = m->item;
            ap->esq = remover(ap->esq, m->item);
        }

        if (resultado != NULL) {
            atualizar(resultado);
        }
    }

    return resultado;
}

No *select(ABB ap, int k) {
    No *resultado = NULL;

    if (ap != NULL && k >= 1 && k <= ap->size) {
        int j = tamanho(ap->esq);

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
        int j = tamanho(ap->esq);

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

void preOrdem(ABB ap) {
    if (ap != NULL) {
        printf("%d ", ap->item);
        preOrdem(ap->esq);
        preOrdem(ap->dir);
    }
}

void emOrdem(ABB ap) {
    if (ap != NULL) {
        emOrdem(ap->esq);
        printf("%d ", ap->item);
        emOrdem(ap->dir);
    }
}

void posOrdem(ABB ap) {
    if (ap != NULL) {
        posOrdem(ap->esq);
        posOrdem(ap->dir);
        printf("%d ", ap->item);
    }
}

int contarFolhas(ABB ap) {
    int resultado = 0;

    if (ap != NULL) {
        if (ap->esq == NULL && ap->dir == NULL) {
            resultado = 1;
        } else {
            resultado = contarFolhas(ap->esq) + contarFolhas(ap->dir);
        }
    }

    return resultado;
}

void liberar(ABB *ap) {
    if (ap != NULL && *ap != NULL) {
        liberar(&(*ap)->esq);
        liberar(&(*ap)->dir);
        free(*ap);
        *ap = NULL;
    }
}

/* Rotações AVL. FB positivo = mais alto à direita. */
ABB rotacaoEsquerda(ABB x) {
    ABB resultado = x;

    if (x != NULL && x->dir != NULL) {
        ABB y = x->dir;
        x->dir = y->esq;
        y->esq = x;
        atualizar(x);
        atualizar(y);
        resultado = y;
    }

    return resultado;
}

ABB rotacaoDireita(ABB x) {
    ABB resultado = x;

    if (x != NULL && x->esq != NULL) {
        ABB y = x->esq;
        x->esq = y->dir;
        y->dir = x;
        atualizar(x);
        atualizar(y);
        resultado = y;
    }

    return resultado;
}

ABB rotacaoDuplaEsquerda(ABB x) {
    ABB resultado = x;

    if (x != NULL && x->dir != NULL) {
        x->dir = rotacaoDireita(x->dir);
        resultado = rotacaoEsquerda(x);
    }

    return resultado;
}

ABB rotacaoDuplaDireita(ABB x) {
    ABB resultado = x;

    if (x != NULL && x->esq != NULL) {
        x->esq = rotacaoEsquerda(x->esq);
        resultado = rotacaoDireita(x);
    }

    return resultado;
}

ABB balancear(ABB ap) {
    ABB resultado = ap;

    if (ap != NULL) {
        int fb;
        atualizar(ap);
        fb = fatorBalanceamento(ap);

        if (fb > 1) {
            if (fatorBalanceamento(ap->dir) < 0) {
                resultado = rotacaoDuplaEsquerda(ap);
            } else {
                resultado = rotacaoEsquerda(ap);
            }
        } else if (fb < -1) {
            if (fatorBalanceamento(ap->esq) > 0) {
                resultado = rotacaoDuplaDireita(ap);
            } else {
                resultado = rotacaoDireita(ap);
            }
        }
    }

    return resultado;
}

ABB inserirAVL(ABB ap, int y) {
    ABB resultado = ap;

    if (ap == NULL) {
        resultado = criarNo(y);
    } else if (y < ap->item) {
        ap->esq = inserirAVL(ap->esq, y);
    } else if (y > ap->item) {
        ap->dir = inserirAVL(ap->dir, y);
    }

    if (resultado != NULL) {
        resultado = balancear(resultado);
    }

    return resultado;
}

ABB removerAVL(ABB ap, int y) {
    ABB resultado = ap;

    if (ap != NULL) {
        if (y < ap->item) {
            ap->esq = removerAVL(ap->esq, y);
        } else if (y > ap->item) {
            ap->dir = removerAVL(ap->dir, y);
        } else if (ap->esq == NULL || ap->dir == NULL) {
            resultado = ap->esq != NULL ? ap->esq : ap->dir;
            free(ap);
        } else {
            No *m = maximo(ap->esq);
            ap->item = m->item;
            ap->esq = removerAVL(ap->esq, m->item);
        }

        if (resultado != NULL) {
            resultado = balancear(resultado);
        }
    }

    return resultado;
}

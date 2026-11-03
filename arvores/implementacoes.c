#include <stdio.h>
#include <stdlib.h>

typedef struct No {
    int chave;
    struct No *esq;
    struct No *dir;
} No;

typedef No *ABB;

typedef struct Celula {
    No *no;
    struct Celula *prox;
} Celula;

// PROTOTIPOS
ABB inserirNo(ABB, No *);
No *obterAncestral(ABB, No *, No *);
No *obterAncestralR(ABB, No *, No *);
ABB removerRaiz(ABB);
No *buscarABB(ABB, int);
ABB inserir(ABB, int);
void mostrarUltimo(ABB);
No *obterSucessor(ABB, No *);
int contarMaiores(ABB, int);
int contarMaioresBFS(ABB, int);

// Operacoes auxiliares da pilha (eRd) e da fila (bfs).
static int empilhar(Celula **topo, No *no) {
    int sucesso = 0;
    Celula *nova = malloc(sizeof(Celula));

    if (nova != NULL) {
        nova->no = no;
        nova->prox = *topo;
        *topo = nova;
        sucesso = 1;
    }

    return sucesso;
}

static No *desempilhar(Celula **topo) {
    Celula *aux = *topo;
    No *no = aux->no;

    *topo = aux->prox;
    free(aux);

    return no;
}

static int enfileirar(Celula **inicio, Celula **fim, No *no) {
    int sucesso = 0;
    Celula *nova = malloc(sizeof(Celula));

    if (nova != NULL) {
        nova->no = no;
        nova->prox = NULL;

        if (*fim == NULL) {
            *inicio = nova;
        } else {
            (*fim)->prox = nova;
        }
        *fim = nova;
        sucesso = 1;
    }

    return sucesso;
}

static No *desenfileirar(Celula **inicio, Celula **fim) {
    Celula *aux = *inicio;
    No *no = aux->no;

    *inicio = aux->prox;
    if (*inicio == NULL) {
        *fim = NULL;
    }
    free(aux);

    return no;
}

// 1 - Insercao nao recursiva de um no ja alocado.
ABB inserirNo(ABB ap, No *novo) {
    ABB resultado = ap;
    No *atual = ap;
    No *pai = NULL;

    while (atual != NULL && atual->chave != novo->chave) {
        pai = atual;
        if (novo->chave < atual->chave) {
            atual = atual->esq;
        } else {
            atual = atual->dir;
        }
    }

    if (atual == NULL) {
        novo->esq = NULL;
        novo->dir = NULL;

        if (pai == NULL) {
            resultado = novo;
        } else if (novo->chave < pai->chave) {
            pai->esq = novo;
        } else {
            pai->dir = novo;
        }
    }

    // Em caso de chave repetida, o no recebido nao e inserido nem liberado.
    return resultado;
}

// 2 - Ancestral comum mais proximo, nao recursivo.
No *obterAncestral(ABB ap, No *p, No *q) {
    No *resultado = NULL;
    No *atual = ap;

    while (atual != NULL && resultado == NULL) {
        if (p->chave < atual->chave && q->chave < atual->chave) {
            atual = atual->esq;
        } else if (p->chave > atual->chave && q->chave > atual->chave) {
            atual = atual->dir;
        } else {
            resultado = atual;
        }
    }

    return resultado;
}

// 3 - Ancestral comum mais proximo, recursivo.
No *obterAncestralR(ABB ap, No *p, No *q) {
    No *resultado = NULL;

    if (ap != NULL) {
        if (p->chave < ap->chave && q->chave < ap->chave) {
            resultado = obterAncestralR(ap->esq, p, q);
        } else if (p->chave > ap->chave && q->chave > ap->chave) {
            resultado = obterAncestralR(ap->dir, p, q);
        } else {
            resultado = ap;
        }
    }

    return resultado;
}

// 4 - Remocao nao recursiva da raiz.
ABB removerRaiz(ABB ap) {
    ABB resultado = ap;

    if (ap != NULL) {
        if (ap->esq == NULL) {
            resultado = ap->dir;
            free(ap);
        } else if (ap->dir == NULL) {
            resultado = ap->esq;
            free(ap);
        } else {
            // Substitui a chave da raiz pela maior chave da subarvore esquerda.
            No *pai = ap;
            No *maior = ap->esq;

            while (maior->dir != NULL) {
                pai = maior;
                maior = maior->dir;
            }

            ap->chave = maior->chave;
            if (pai == ap) {
                pai->esq = maior->esq;
            } else {
                pai->dir = maior->esq;
            }
            free(maior);
        }
    }

    return resultado;
}

// 5 - Busca recursiva em ABB.
No *buscarABB(ABB ap, int y) {
    No *resultado = NULL;

    if (ap != NULL) {
        if (ap->chave == y) {
            resultado = ap;
        } else if (y < ap->chave) {
            resultado = buscarABB(ap->esq, y);
        } else {
            resultado = buscarABB(ap->dir, y);
        }
    }

    return resultado;
}

// 6 - Insercao recursiva de uma chave.
ABB inserir(ABB ap, int y) {
    ABB resultado = ap;

    if (ap == NULL) {
        No *novo = malloc(sizeof(No));
        if (novo != NULL) {
            novo->chave = y;
            novo->esq = NULL;
            novo->dir = NULL;
            resultado = novo;
        }
    } else if (y < ap->chave) {
        ap->esq = inserir(ap->esq, y);
    } else if (y > ap->chave) {
        ap->dir = inserir(ap->dir, y);
    }

    return resultado;
}

// 7 - O ultimo no visitado em eRd (esquerda, raiz, direita) e o mais a direita.
void mostrarUltimo(ABB ap) {
    No *atual = ap;

    if (atual != NULL) {
        while (atual->dir != NULL) {
            atual = atual->dir;
        }
        printf("%d\n", atual->chave);
    }
}

// 8 - Sucessor no caminhamento eRd de uma arvore binaria qualquer.
// Localiza a chave informada e devolve o proximo no na ordem de visita.
No *obterSucessor(ABB ap, No *p) {
    No *resultado = NULL;
    No *atual = ap;
    Celula *pilha = NULL;
    int encontrou = 0;
    int sucesso = 1;

    while ((atual != NULL || pilha != NULL) && resultado == NULL && sucesso) {
        while (atual != NULL && sucesso) {
            if (empilhar(&pilha, atual)) {
                atual = atual->esq;
            } else {
                sucesso = 0;
            }
        }

        if (sucesso && pilha != NULL) {
            atual = desempilhar(&pilha);
            if (encontrou) {
                resultado = atual;
            } else if (atual->chave == p->chave) {
                encontrou = 1;
            }
            atual = atual->dir;
        }
    }

    while (pilha != NULL) {
        desempilhar(&pilha);
    }

    return resultado;
}

// 9 - Contagem nao recursiva por eRd, com pilha auxiliar.
int contarMaiores(ABB ap, int y) {
    int quantidade = 0;
    int sucesso = 1;
    No *atual = ap;
    Celula *pilha = NULL;

    while ((atual != NULL || pilha != NULL) && sucesso) {
        while (atual != NULL && sucesso) {
            if (empilhar(&pilha, atual)) {
                atual = atual->esq;
            } else {
                sucesso = 0;
            }
        }

        if (sucesso && pilha != NULL) {
            atual = desempilhar(&pilha);
            if (atual->chave > y) {
                quantidade++;
            }
            atual = atual->dir;
        }
    }

    while (pilha != NULL) {
        desempilhar(&pilha);
    }
    if (!sucesso) {
        quantidade = -1;
    }

    return quantidade;
}

// 10 - Contagem nao recursiva por bfs, com fila auxiliar.
// O enunciado repete o nome da questao 9; aqui foi diferenciado por BFS.
int contarMaioresBFS(ABB ap, int y) {
    int quantidade = 0;
    int sucesso = 1;
    Celula *inicio = NULL;
    Celula *fim = NULL;

    if (ap != NULL && !enfileirar(&inicio, &fim, ap)) {
        sucesso = 0;
    }

    while (inicio != NULL && sucesso) {
        No *atual = desenfileirar(&inicio, &fim);

        if (atual->chave > y) {
            quantidade++;
        }
        if (atual->esq != NULL && !enfileirar(&inicio, &fim, atual->esq)) {
            sucesso = 0;
        }
        if (sucesso && atual->dir != NULL && !enfileirar(&inicio, &fim, atual->dir)) {
            sucesso = 0;
        }
    }

    while (inicio != NULL) {
        desenfileirar(&inicio, &fim);
    }
    if (!sucesso) {
        quantidade = -1;
    }

    return quantidade;
}

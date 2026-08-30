#ifndef EXERCICIOS_PILHAS_PONTEIROS_H
#define EXERCICIOS_PILHAS_PONTEIROS_H

#define FANTASMA '@'

typedef struct celula {
    unsigned char dado;
    struct celula *prox;
} Celula;

typedef struct {
    Celula *topo;
} Pilha;

/* OPERACOES BASICAS */
void criarPilha(Pilha *);
int pilhaVazia(Pilha *);
unsigned char acessarTopo(Pilha *);
void pushPilha(Pilha *, unsigned char);
void popPilha(Pilha *);
void esvaziarPilha(Pilha *);

/* EXERCICIOS */
void copiarPilha(Pilha *, Pilha *);
void inverterPilha(Pilha *);
int compararPilhas(Pilha *, Pilha *);
void removerOcorrencias(Pilha *, unsigned char);

void ordenarPilha(Pilha *);

#endif

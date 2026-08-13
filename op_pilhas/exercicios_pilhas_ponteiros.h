#ifndef EXERCICIOS_PILHAS_PONTEIROS_H
#define EXERCICIOS_PILHAS_PONTEIROS_H

#define Max 250
#define FANTASMA '@'

typedef struct {
    int topo;
    unsigned char vetor[Max];
} PilhaP;

/* COM PONTEIROS */
void criarPilhaP(PilhaP *);
int pilhaVaziaP(PilhaP *);
int pilhaCheiaP(PilhaP *);
unsigned char acessarTopoP(PilhaP *);
void pushPilhaP(PilhaP *, unsigned char);
void popPilhaP(PilhaP *);
void esvaziarPilhaP(PilhaP *);

/* EXERCICIOS */
void copiarPilhaP(PilhaP *, PilhaP *);
void inverterPilhaP(PilhaP *);
int compararPilhasP(PilhaP *, PilhaP *);
void removerOcorrenciasP(PilhaP *, unsigned char); // Preserve a ordem dos demais elementos

/* DESAFIO: use apenas operacoes de pilha e uma pilha auxiliar */
void ordenarPilhaP(PilhaP *); // Menor elemento deve ficar no fundo

#endif

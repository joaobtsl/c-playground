#ifndef EXERCICIOS_LISTAS_PONTEIROS_H
#define EXERCICIOS_LISTAS_PONTEIROS_H

#define Max 600

typedef struct {
    int tamanho;
    int Tab[Max];
} ListaP;

/* COM PONTEIROS: altere a lista recebida */
void criarListaVaziaP(ListaP *);
void criarListaCrescenteP(ListaP *, int);
void criarListaAleatoriaP(ListaP *, int);
void copiarListaP(ListaP *, ListaP *);
void limparListaP(ListaP *);
void juntarListasP(ListaP *, ListaP *);
void inverterListaP(ListaP *);
void inserirFimP(ListaP *, int);
void removerPrimeiroP(ListaP *, int);

int buscarElementoP(ListaP *, int);
int contarOcorrenciasP(ListaP *, int);
int maximoP(ListaP *);
int minimoP(ListaP *);
int verificarCrescenteP(ListaP *);

/* DESAFIO: faca in-place, sem criar outra lista */
void removerDuplicatasP(ListaP *);

void exibirListaP(ListaP *);

#endif

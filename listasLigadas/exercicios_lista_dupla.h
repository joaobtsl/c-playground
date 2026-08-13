#ifndef EXERCICIOS_LISTA_DUPLA_H
#define EXERCICIOS_LISTA_DUPLA_H

typedef struct NoDuplo {
    int item;
    struct NoDuplo *next;
    struct NoDuplo *prev;
} NoDuplo;

typedef struct {
    int tamanho;
    NoDuplo *inicio;
    NoDuplo *fim;
} ListaDupla;

ListaDupla criarListaDupla();
void inserirPrimeiroDupla(ListaDupla *, int);
void inserirUltimoDupla(ListaDupla *, int);
void removerPrimeiroDupla(ListaDupla *);
void removerUltimoDupla(ListaDupla *);
NoDuplo *buscarItemDupla(ListaDupla, int);
void exibirInicioFim(ListaDupla);        // Percorra usando next
void exibirFimInicio(ListaDupla);        // Percorra usando prev

/* EXERCICIOS */
void removerItemDupla(ListaDupla *, int);       // Remova a primeira ocorrencia
void inserirAntesDupla(ListaDupla *, int, int); // Insira x antes da primeira ocorrencia de y
void inserirDepoisDupla(ListaDupla *, int, int);// Insira x depois da primeira ocorrencia de y
void inverterDupla(ListaDupla *);               // Inverta os encadeamentos sem criar novas celulas

/* DESAFIO */
int validarEncadeamentoDuplo(ListaDupla); // Verifique se next/prev sao coerentes nos dois sentidos

#endif

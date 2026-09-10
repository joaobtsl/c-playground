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

/* OPERACOES OBRIGATORIAS */
ListaDupla criarListaDupla();                         // Inicializa uma lista dupla vazia
void inserirPrimeiroDupla(ListaDupla *, int);        // Insere um elemento no inicio
void inserirUltimoDupla(ListaDupla *, int);          // Insere um elemento no fim
void removerPrimeiroDupla(ListaDupla *);             // Remove o primeiro elemento
void removerUltimoDupla(ListaDupla *);               // Remove o ultimo elemento
NoDuplo *buscarItemDupla(ListaDupla, int);           // Retorna a primeira ocorrencia ou NULL
void exibirInicioFim(ListaDupla);                     // Percorre usando next
void exibirFimInicio(ListaDupla);                     // Percorre usando prev

/* EXERCICIOS DE LISTA DUPLAMENTE LIGADA */
void removerItemDupla(ListaDupla *, int);            // Remove a primeira ocorrencia do valor
void inserirAntesDupla(ListaDupla *, int, int);      // Insere x antes da primeira ocorrencia de y
void inserirDepoisDupla(ListaDupla *, int, int);     // Insere x depois da primeira ocorrencia de y

/* DESAFIOS */
void inverterDupla(ListaDupla *);                    // Inverte next/prev sem criar novas celulas
int validarEncadeamentoDuplo(ListaDupla);            // Verifica se next e prev sao coerentes nos dois sentidos

#endif

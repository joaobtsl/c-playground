#include <stdbool.h>

/* ============================================================
   LISTA DUPLAMENTE LIGADA
   ============================================================ */

typedef struct CelulaD {
    int item;
    struct CelulaD *ant;
    struct CelulaD *next;
} CelulaD;

typedef struct {
    int tamanho;
    CelulaD *inicio;
    CelulaD *fim;
} ListaD;


/* Criação e estado da lista */
void criarListaD(ListaD *L);
bool verificarVaziaD(ListaD *L);
int obterTamanhoD(ListaD *L);


/* Inserção */
void inserirPrimeiroD(ListaD *L, int item);
void inserirUltimoD(ListaD *L, int item);
void inserirPosicaoD(ListaD *L, int item, int pos);


/* Remoção */

void removerPrimeiroD(ListaD *L);
void removerUltimoD(ListaD *L);
void removerPosicaoD(ListaD *L, int pos);
void removerItemD(ListaD *L, int item);


/* Busca e acesso */
bool buscarItemD(ListaD *L, int item);
int obterElementoD(ListaD *L, int pos);
int obterPosicaoD(ListaD *L, int item);


/* Exibição */
void exibirListaD(ListaD *L);
void exibirListaInversaD(ListaD *L);


/* Operações gerais */
void esvaziarListaD(ListaD *L);
void copiarListaD(ListaD *origem, ListaD *destino);
void inverterListaD(ListaD *L);


/* Problemas clássicos de lista dupla */
bool verificarCrescenteD(ListaD *L);
bool verificarDecrescenteD(ListaD *L);
bool verificarOrdenadaD(ListaD *L);
bool verificarMesmaOrdemD(ListaD *A, ListaD *B);
bool verificarMesmosElementosD(ListaD *A, ListaD *B);
void concatenarListasD(ListaD *A, ListaD *B, ListaD *resultado);
void separarParesImparesD(ListaD *L, ListaD *pares, ListaD *impares);
void buscaInsereD(ListaD *L, int item);
void buscaRemoveD(ListaD *L, int item);


/* ============================================================
   FUNÇÕES AUXILIARES OPCIONAIS
   ============================================================ */
CelulaD *criarCelulaD(int item);

#include <stdbool.h>

/* ============================================================
   LISTA LIGADA SIMPLES
   ============================================================ */
typedef struct Celula {
    int item;
    struct Celula *next;
} Celula;

typedef struct {
    int tamanho;
    Celula *inicio;
} Lista;


/* Criação e estado da lista */
void criarLista(Lista *L);
bool verificarVazia(Lista *L);
int obterTamanho(Lista *L);


/* Inserção */
void inserirPrimeiro(Lista *L, int item);
void inserirUltimo(Lista *L, int item);
void inserirPosicao(Lista *L, int item, int pos);


/* Remoção */
void removerPrimeiro(Lista *L);
void removerUltimo(Lista *L);
void removerPosicao(Lista *L, int pos);
void removerItem(Lista *L, int item);


/* Busca e acesso */
bool buscarItem(Lista *L, int item);
int obterElemento(Lista *L, int pos);
int obterPosicao(Lista *L, int item);


/* Operações gerais */
void exibirLista(Lista *L);
void esvaziarLista(Lista *L);
void copiarLista(Lista *origem, Lista *destino);
void inverterLista(Lista *L);


/* Problemas clássicos de lista simples */
bool verificarCrescente(Lista *L);
bool verificarDecrescente(Lista *L);
bool verificarOrdenada(Lista *L);
bool verificarMesmaOrdem(Lista *A, Lista *B);
bool verificarMesmosElementos(Lista *A, Lista *B);
void concatenarListas(Lista *A, Lista *B, Lista *resultado);
void separarParesImpares(Lista *L, Lista *pares, Lista *impares);
void buscaInsere(Lista *L, int item);
void buscaRemove(Lista *L, int item);


/* ============================================================
   FUNÇÕES AUXILIARES OPCIONAIS
   ============================================================ */
Celula *criarCelula(int item);


int main() {



}


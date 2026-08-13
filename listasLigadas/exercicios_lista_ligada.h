#ifndef EXERCICIOS_LISTA_LIGADA_H
#define EXERCICIOS_LISTA_LIGADA_H

typedef struct No {
    int item;
    struct No *next;
} No;

typedef struct {
    int tamanho;
    No *inicio;
} Lista;

/* CONSTRUTOR E DESTRUTOR */
Lista criarLista();
Lista esvaziarLista(Lista);

/* OPERACOES BASICAS */
void inserirPrimeiro(Lista *, int);
void inserirUltimo(Lista *, int);
void removerPrimeiro(Lista *);
void removerUltimo(Lista *);
int verificarVazia(Lista);
int obterTamanho(Lista);
int obterElemento(Lista, int);          // Posicoes comecam em 1
No *buscarItem(Lista, int);
void exibirLista(Lista);

/* EXERCICIOS NO PADRAO DA LISTA DA PROFESSORA */
void buscaRemove(Lista *, int);         // Remove a primeira ocorrencia de y
void buscaInsere(Lista *, int);         // Insere y no inicio apenas se ainda nao existir
int contarOcorrencias(Lista, int);      // Quantas vezes y aparece
int verificarCrescente(Lista);          // Retorne 1 se estiver em ordem crescente
int verificarMesmaOrdem(Lista, Lista);  // Mesmo tamanho, elementos e ordem
int verificarMesmosElementos(Lista, Lista); // Ignore a ordem; suponha listas sem duplicatas
Lista concatenarListas(Lista, Lista);    // Crie uma NOVA lista
Lista inverterOrdem(Lista);             // Inverta sem criar novas celulas
Lista separarLista(Lista *, int);       // Segunda lista comeca depois da primeira ocorrencia de y

/* DESAFIOS */
void trocarNos(Lista *, No *, No *);    // Troque as CELULAS, nao apenas seus valores
void removerDuplicatas(Lista *);        // Nao use vetor auxiliar

#endif

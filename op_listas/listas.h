#ifndef LISTAS_H
#define LISTAS_H

#define LISTA_MAX 20

typedef struct {
    int tamanho;
    int Tab[LISTA_MAX];
} Lista;

/*
 * Lista sequencial estatica, sem ponteiros.
 * As funcoes que alteram a lista devolvem uma nova Lista.
 * Operacoes que inserem elementos nunca ultrapassam LISTA_MAX.
 */

Lista criarListaVazia(void);
Lista criarListaCrescente(int tam);      // tam e limitado ao intervalo [0, LISTA_MAX]
Lista criarListaAleatoria(int tam);      // tam e limitado ao intervalo [0, LISTA_MAX]
Lista copiarLista(Lista L);
Lista limparLista(Lista L);
Lista juntarListas(Lista A, Lista B);    // Se nao houver espaco, copia apenas o que couber
Lista inverterLista(Lista L);
Lista inserirFim(Lista L, int num);      // Se estiver cheia, devolve L sem alteracoes
Lista removerPrimeiro(Lista L, int num); // Remove a primeira ocorrencia de num

int buscarElemento(Lista L, int num);    // Retorna a posicao ou -1
int contarOcorrencias(Lista L, int num);
int maximo(Lista L);                     // Retorna INT_MIN se L estiver vazia
int minimo(Lista L);                     // Retorna INT_MAX se L estiver vazia
int verificarCrescente(Lista L);         // 0 se crescente; 1 se houver quebra da ordem

int listaVazia(Lista L);                 // 1 se vazia; 0 caso contrario
int listaCheia(Lista L);                 // 1 se cheia; 0 caso contrario
int tamanhoLista(Lista L);

Lista interseccaoLista(Lista A, Lista B);
Lista interseccaoSemRepeticao(Lista A, Lista B);
Lista uniaoSemRepeticao(Lista A, Lista B);

/* DESAFIO: sem usar outra Lista auxiliar */
Lista removerDuplicatas(Lista L);

void exibirLista(Lista L);

#endif

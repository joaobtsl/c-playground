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

/* OPERACOES OBRIGATORIAS */
Lista criarLista();                         // Inicializa uma lista vazia
Lista esvaziarLista(Lista);                 // Remove todas as celulas da lista
int verificarVazia(Lista);                  // Retorna 1 se estiver vazia
int obterTamanho(Lista);                    // Retorna a quantidade de elementos
void inserirPrimeiro(Lista *, int);         // Insere um elemento no inicio
void inserirUltimo(Lista *, int);           // Insere um elemento no fim
void removerPrimeiro(Lista *);              // Remove o primeiro elemento
void removerUltimo(Lista *);                // Remove o ultimo elemento
int obterElemento(Lista, int);              // Retorna o elemento da posicao informada; posicoes comecam em 1
No *buscarItem(Lista, int);                 // Retorna o endereco da primeira ocorrencia ou NULL
void exibirLista(Lista);                    // Exibe os elementos do inicio ao fim

/* EXERCICIOS DE LISTA LIGADA */
void buscaRemove(Lista *, int);             // Remove a primeira ocorrencia do valor
void buscaInsere(Lista *, int);             // Insere no inicio apenas se o valor ainda nao existir
int contarOcorrencias(Lista, int);          // Conta quantas vezes o valor aparece
int verificarCrescente(Lista);              // Retorna 1 se estiver em ordem crescente
int verificarMesmaOrdem(Lista, Lista);      // Compara tamanho, elementos e ordem
int verificarMesmosElementos(Lista, Lista); // Compara os elementos ignorando a ordem; suponha listas sem duplicatas
Lista concatenarListas(Lista, Lista);        // Cria uma nova lista com os elementos das duas listas
Lista separarLista(Lista *, int);            // Separa a lista depois da primeira ocorrencia do valor

/* DESAFIOS */
Lista inverterOrdem(Lista);                 // Inverte os encadeamentos sem criar novas celulas
void trocarNos(Lista *, No *, No *);        // Troca as celulas de posicao sem trocar apenas seus valores
void removerDuplicatas(Lista *);            // Remove repeticoes sem usar vetor auxiliar

#endif

// Lista de exercícios oficial

#include <stdio.h>
#include <stdlib.h>

typedef struct No {
  int item;
  struct No *next;
} No;

typedef struct {
  int tamanho;
  No *inicio;
} Lista;


// CONSTRUTOR
Lista criarLista();                        // Inicializa campos com NULL e zero

// MANIPULAÇÃO
void inserirPrimeiro(Lista *, int);          // Insere no início (menor custo)
void inserirUltimo(Lista *, int);            // Insere no último
void removerPrimeiro(Lista *);               // Remove o primeiro elemento
void removerUltimo(Lista *);                 // Exercício: remove o último registro

// ACESSO E BUSCA
int verificarVazia(Lista);                // Verifica se inicio é NULL
int obterTamanho(Lista);                  // Exercício: devolve o tamanho da lista
int obterElemento(Lista, int);            // Exercício: devolve o elemento de ordem k
No* buscarItem(Lista, int);               // Exercício: busca endereço do elemento y
void exibirLista(Lista);                  // Mostra todos os elementos

// DESTRUTOR
Lista esvaziarLista(Lista);                // Libera todo o espaço alocado no Heap

// EXERCÍCIOS
void buscaRemove(Lista *, int);                      // Remove a primeira ocorrência da célula que contém y
void buscaInsere(Lista *, int);                      // Insere no início uma célula com o valor y somente se esse valor não ocorre na lista.
void trocarNos(Lista *, No *, No *);                 // Troca a posição das duas células. Suponha que as referências sejam válidas, diferentes de NULL
int verificarCrescente(Lista);                       // Verifica se a lista está em ordem crescente. Suponha que a lista não contenha duplicata
int verificarMesmosElementos(Lista, Lista);          // Verifica se as duas listas contêm os mesmo elementos, não importa a ordem. As listas não contêm duplicatas
int verificarMesmaOrdem(Lista, Lista);               // Verificar se as duas listas são iguais, isto é, se contêm os mesmos elementos, na mesma ordem
Lista concatenarListas(Lista *, Lista *);            // Constrói uma nova lista com a concatenação das listas na ordem dos parâmetros
Lista inverterOrdem(Lista);                          // Inverte a ordem dos elementos de uma lista, sem criar novas células
Lista separarLista(Lista *, int);                    // Divide a lista em duas listas, de modo que a segunda comece no primeiro elemento após a primeira ocorrência de y na original
                                                     // A original deve conter y como último elemento


int main() {

  Lista A = criarLista();
  No *ptrBusca;
  int valorBusca = 49;

  printf("--- Testando Operacoes de Lista ---\n");
  printf("Lista vazia? %s\n", verificarVazia(A) ? "Sim" : "Nao");

  printf("\nInserindo: 7 (inicio), 49 (fim), 1 (inicio), 343 (fim)\n");
  inserirPrimeiro(&A, 7);
  inserirUltimo(&A, 49);
  inserirPrimeiro(&A, 1);
  inserirUltimo(&A, 343);
  
  printf("Estado atual da lista:");
  exibirLista(A);
  printf("Tamanho: %d\n", obterTamanho(A));

  printf("\nElemento na posicao 2: %d\n", obterElemento(A, 2));
  printf("Elemento na posicao 4: %d\n", obterElemento(A, 4));

  printf("\nBuscando o item %d...", valorBusca);
  ptrBusca = buscarItem(A, valorBusca);
  if (ptrBusca != NULL) {
    printf(" Encontrado! Endereco: %p, Valor: %d\n", (void*)ptrBusca, ptrBusca->item);
  } else {
    printf(" Nao encontrado.\n");
  }

  printf("\nRemovendo o primeiro elemento...");
  removerPrimeiro(&A);
  exibirLista(A);
  
  printf("Removendo o ultimo elemento...");
  removerUltimo(&A);
  exibirLista(A);
  
  printf("Tamanho final: %d\n", obterTamanho(A));
  printf("Lista vazia? %s\n", verificarVazia(A) ? "Sim" : "Nao");

  return 0;
}


Lista criarLista() {

  Lista L;
  L.tamanho = 0;
  L.inicio = NULL;
  return L;
}


void inserirPrimeiro(Lista *L, int num) {

  No *node = malloc(sizeof(No));
  node->item = num;
  node->next = L->inicio;
  L->inicio = node;
  L->tamanho++;
}


void inserirUltimo(Lista *L, int num) {

  No *node = malloc(sizeof(No));
  node->next = NULL;
  node->item = num;

  if (L->inicio == NULL) {
    L->inicio = node;
  } else {
    No *ap = L->inicio;

    while (ap->next != NULL) {
      ap = ap->next;
    }

    ap->next = node;
  }
  L->tamanho++;
}


void removerPrimeiro(Lista *L) {

  if (L->inicio != NULL) {
    No *ap = L->inicio;
    ap = ap->next;
    free(L->inicio);
    L->inicio = ap;
    L->tamanho--;
  }
}


void removerUltimo(Lista *L) {

  if (L->inicio != NULL) {
    No *ap = L->inicio;
    No *ant = NULL;

    if (L->tamanho > 1) {
      while (ap->next != NULL) {
        ant = ap;
        ap = ap->next;
      }

      free(ap);
      ant->next = NULL;
      L->tamanho--;

    } else {
      free(L->inicio);
      L->inicio = NULL;
      L->tamanho--;
    }
  }
}


int verificarVazia(Lista L) {

  int ver = 0;

  if (L.inicio == NULL) {
    ver = 1;
  }

  return ver;
}


int obterTamanho(Lista L) {

  int tamanho = 0;
  tamanho = L.tamanho;
  return tamanho;
}


int obterElemento(Lista L, int indice) {

  int elemento = 0;

  if (indice > 0 && indice <= L.tamanho && L.inicio != NULL) {
    int i;
    No *ap = L.inicio;

    for (i = 1; i < indice; i++) {
      ap = ap->next;
    }

    elemento = ap->item;
  }

  return elemento;
}


No *buscarItem(Lista L, int num) {

  No *ap = NULL;
  ap = L.inicio;
    
  while (ap != NULL && ap->item != num) {
    ap = ap->next;
  }

  return ap;
}


Lista esvaziarLista(Lista L) {

  if (L.inicio != NULL) {
    No *ap = L.inicio;
    No *prox = ap->next;

    while (prox->next != NULL) {
      free(ap);
      ap = prox;
      prox = prox->next;
    }

    free(ap);
    L.inicio = NULL;
    L.tamanho = 0;
  }
}


Lista esvaziarLista(Lista L) {

  No *ap = L.inicio;
  No *prox = ap->next;

  while (ap != NULL) {
    free(ap);
    ap = prox;
    prox = prox->next;
  }

  L.inicio = NULL;
  L.tamanho = 0;
  
  return L;
}


void exibirLista(Lista L) {

  No *temp;

  if (L.inicio == NULL) {
    printf("\nA lista esta vazia!");
  } else {
    printf("\n");
    temp = L.inicio;

    while (temp != NULL) {
      printf(" %d ", temp->item);
      temp = temp->next;
    }

    printf("\n");
  }
}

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
void esvaziarLista(Lista);                // Libera todo o espaço alocado no Heap

// EXERCÍCIOS
void buscaRemove(Lista *, int);                      // Remove a primeira ocorrência da célula que contém y
void buscaInsere(Lista *, int);                      // Insere no início uma célula com o valor y somente se esse valor não ocorre na lista.
void trocarNos(Lista *, No *, No *);                 // Troca a posição das duas células. Suponha que as referências sejam válidas, diferentes de NULL
int verificarCrescente(Lista);                       // Verifica se a lista está em ordem crescente. Suponha que a lista não contenha duplicata
int verificarIgaul(Lista, Lista);                    // Verifica se as duas listas contêm os memsmo elementos, não importa a ordem. As listas não contêm duplicatas
Lista concatenarListas(Lista *, Lista *);            // Constrói uma nova lista com a concatenação das listas na ordem dos parâmetros
Lista inverterOrdem(Lista);                          // Inverte a ordem dos elementos de uma lista, sem criar novas células
int verificarIgual(Lista, Lista);                    // Verificar se as duas listas são iguais, isto é, se contêm os mesmos elementos, na mesma ordem
Lista separarLista(Lista *, int);                    // Divide a lista em duas listas, de modo que a segunda começe no primeiro elementos após a primeira ocorrência de y na original
                                                     // A original deve conter y como último elemento


int main() {

  Lista A;

  A = criarLista();
  inserirPrimeiro(&A, 1);
  //inserirPrimeiro(&A, 7);
  //inserirUltimo(&A, 49);

  exibirLista(A);

  
  removerUltimo(&A);
  
  removerUltimo(&A);

  exibirLista(A);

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

    int i = 1;
    No *ap = L.inicio;

    for (i; i < indice; i++) {

      ap = ap->next;

    }

    elemento = ap->item;
  }

  return elemento;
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

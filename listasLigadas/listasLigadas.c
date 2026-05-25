/*	Tipo Lista Ligada com cabeca
	Arquivo: listaLigadaAula.c
	Autor: Joao Batistella da Costa
	Data: 24/05/2026
	Descricao: Implementa o tipo Lista com representacao por encadeamento
*/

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

  Lista L = criarLista();
  No *busca;

  printf("=== TESTE DE FUNCOES IMPLEMENTADAS ===\n");

  // 1. Teste de Vazia e Tamanho inicial
  printf("Lista nova esta vazia? %s\n", verificarVazia(L) ? "Sim" : "Nao");
  printf("Tamanho inicial: %d\n", obterTamanho(L));

  // 2. Teste de Insercao
  printf("\nInserindo: 10(P), 20(U), 5(P), 30(U)...\n");
  inserirPrimeiro(&L, 10);
  inserirUltimo(&L, 20);
  inserirPrimeiro(&L, 5);
  inserirUltimo(&L, 30);
  exibirLista(L); // Esperado: 5 10 20 30
  printf("Tamanho atual: %d\n", obterTamanho(L));

  // 3. Teste de Acesso e Busca
  printf("\nElemento na posicao 3: %d (Esperado: 20)\n", obterElemento(L, 3));
  busca = buscarItem(L, 10);
  printf("Busca por valor 10: %s\n", busca != NULL ? "Encontrado!" : "Nao encontrado.");
  busca = buscarItem(L, 99);
  printf("Busca por valor 99: %s\n", busca != NULL ? "Encontrado!" : "Nao encontrado (Correto).");

  // 4. Teste de Remocao
  printf("\nRemovendo primeiro e ultimo...\n");
  removerPrimeiro(&L);
  removerUltimo(&L);
  exibirLista(L); // Esperado: 10 20
  printf("Tamanho pos-remocao: %d\n", obterTamanho(L));

  // 5. Teste do Destrutor
  printf("\nEsvaziando a lista...\n");
  L = esvaziarLista(L);
  printf("Lista vazia agora? %s\n", verificarVazia(L) ? "Sim" : "Nao");
  printf("Tamanho final: %d\n", obterTamanho(L));

  printf("======================================\n");

  return 0;
}

// cria uma lista vazia
Lista criarLista() {

  Lista L;
  L.tamanho = 0;
  L.inicio = NULL;
  return L;
}

//insere na primeira posicao
void inserirPrimeiro(Lista *L, int num) {

  No *node = malloc(sizeof(No));
  node->item = num;
  node->next = L->inicio;
  L->inicio = node;
  L->tamanho++;
}

// insere um no na ultima posicao
void inserirUltimo(Lista *L, int num) {

  // criacao e preenchimento do novo no
  No *node = malloc(sizeof(No));
  node->next = NULL;
  node->item = num;

  if (L->inicio == NULL) {
    L->inicio = node;
  } else {
    // apontador para chegar no ultimo no
    No *ap = L->inicio;

    while (ap->next != NULL) {
      ap = ap->next;
    }

    ap->next = node;
  }

  L->tamanho++;
}

// remove o primeiro no da lista
void removerPrimeiro(Lista *L) {

  if (L->inicio != NULL) {
    // cria apontador e o coloca no segundo no
    No *ap = L->inicio;
    ap = ap->next;

    free(L->inicio);
    L->inicio = ap;
    L->tamanho--;
  }
}

// remove o ultimo no
void removerUltimo(Lista *L) {

  if (L->inicio != NULL) {
    No *ap = L->inicio;
    No *ant = NULL;

    // move o apontador e salva o no anterior
    if (L->tamanho > 1) {
      while (ap->next != NULL) {
        ant = ap;
        ap = ap->next;
      }

      ant->next = NULL;
      free(ap);
      L->tamanho--;

    // se houver apenas um no
    } else {
      free(L->inicio);
      L->inicio = NULL;
      L->tamanho--;
    }
  }
}

// retorna 1 se vazia, 0 se !vazia
int verificarVazia(Lista L) {

  int ver = 0;

  if (L.inicio == NULL) {
    ver = 1;
  }

  return ver;
}

// retorna o tamanho da lista
int obterTamanho(Lista L) {

  int tamanho = 0;
  tamanho = L.tamanho;
  return tamanho;
}

// retorna o elemento no indice desejado
int obterElemento(Lista L, int indice) {

  int elemento = 0;

  if (indice > 0 && indice <= L.tamanho && L.inicio != NULL) {
    int i = 1;
    No *ap = L.inicio;

    while (i < indice) {
      ap = ap->next;
      i++;
    }

    elemento = ap->item;
  }

  return elemento;
}

// retorna o endereco da primeira ocorrencia de um certo item na lista
No *buscarItem(Lista L, int num) {

  No *ap = NULL;
  ap = L.inicio;
    
  while (ap != NULL && ap->item != num) {
    ap = ap->next;
  }

  return ap;
}

// esvazia a lista
Lista esvaziarLista(Lista L) {

  No *ap = L.inicio;
  No *prox;

  while (ap != NULL) {
    prox = ap->next;
    free(ap);
    ap = prox;
  }

  L.inicio = NULL;
  L.tamanho = 0;
  return L;
}

// busca um item e se ele estiver na lista, o remove
void buscaRemove(Lista *L, int num) {

  if (L->inicio != NULL) {
    No *ap = L->inicio;
    No *ant = ap;

    while (ap != NULL && ap->item != num) {
      ant = ap;
      ap = ap->next;
    }

    if (ap != NULL) {
      if (ap == L->inicio) {
        L->inicio = ap->next;
      } else {
        ant->next = ap->next;
      }

      free(ap);
      L->tamanho--;
    }
  }
}

// insere um item na lista apenas se ele não ja estiver la
void buscaInsere(Lista *L, int num) {

  No *ap = L->inicio;

  while (ap != NULL && ap->item != num) {
    ap = ap->next;
  }

  if (ap == NULL) {
    No *node = malloc(sizeof(No));
    node->item = num;
    node->next = L->inicio;
    L->inicio = node;
    L->tamanho++;
  }
}

// exibe a lista no terminal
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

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
  No *n1, *n2;

  printf("=== TESTE DAS FUNCOES DE LOGICA ===\n");

  // 1. Teste buscaInsere (Evita duplicatas)
  printf("\n--- Testando buscaInsere ---\n");
  printf("Inserindo 10, 20, 10 (duplicado), 30...\n");
  buscaInsere(&L, 10);
  buscaInsere(&L, 20);
  buscaInsere(&L, 10); // Nao deve inserir novamente
  buscaInsere(&L, 30);
  exibirLista(L); // Esperado: 30 20 10 (insere no inicio)
  printf("Tamanho esperado 3: %d\n", obterTamanho(L));

  // 2. Teste buscaRemove
  printf("\n--- Testando buscaRemove ---\n");
  printf("Removendo 20 (meio)...\n");
  buscaRemove(&L, 20);
  exibirLista(L); // Esperado: 30 10
  printf("Removendo 30 (inicio)...\n");
  buscaRemove(&L, 30);
  exibirLista(L); // Esperado: 10
  printf("Removendo 99 (nao existe)...\n");
  buscaRemove(&L, 99);
  exibirLista(L);

  // Preparando lista para trocarNos
  L = esvaziarLista(L);
  inserirUltimo(&L, 1);
  inserirUltimo(&L, 2);
  inserirUltimo(&L, 3);
  inserirUltimo(&L, 4);
  printf("\nLista para troca: "); exibirLista(L); // 1 2 3 4

  // 3. Teste trocarNos
  printf("\n--- Testando trocarNos ---\n");
  n1 = buscarItem(L, 1);
  n2 = buscarItem(L, 3);
  printf("Trocando 1 e 3 (nao consecutivos)...\n");
  trocarNos(&L, n1, n2);
  exibirLista(L); // Esperado: 3 2 1 4

  n1 = buscarItem(L, 1);
  n2 = buscarItem(L, 4);
  printf("Trocando 1 e 4 (consecutivos no fim)...\n");
  trocarNos(&L, n1, n2);
  exibirLista(L); // Esperado: 3 2 4 1

  printf("\n===============================\n");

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

// troca a posicao de dois nos
void trocarNos(Lista *L, No *prim, No *seg) {

  if (L->tamanho > 1 && prim != NULL && seg != NULL && prim != seg) {
    No *pAp = L->inicio;
    No *pAnt = NULL;
    No *sAp = L->inicio;
    No *sAnt = NULL;

    // acha o primeiro no
    while (pAp != prim) {
      pAnt = pAp;
      pAp = pAp->next;
    }

    // acha o segundo no
    while (sAp != seg) {
      sAnt = sAp;
      sAp = sAp->next;
    }

    // troca os nos consecutivos
    if (pAp == sAnt) {  // primeiro no vem antes do segundo

      if (pAnt != NULL) {
        pAnt->next = sAp;
      } else {
        L->inicio = sAp;
      }

      pAp->next = sAp->next;
      sAp->next = pAp;

    } else if (sAp == pAnt) {   // segundo no vem antes do primeiro

      if (sAnt != NULL) {
        sAnt->next = pAp;
      } else {
        L->inicio = pAp;
      }

      sAp->next = pAp->next;
      pAp->next = sAp;

    } else {  // os nos nao sao consecutivos

      No *pProx = pAp->next;
      No *sProx = sAp->next;

      if (pAnt == NULL) {
        L->inicio = sAp;
      } else {
        pAnt->next = sAp;
      }

      if (sAnt == NULL) {
        L->inicio = pAp;
      } else {
        sAnt->next = pAp;
      }

      pAp->next = sProx;
      sAp->next = pProx;
    }
  }
}

// verifica se uma lista esta em ordem crescente
int verificarCrescente(Lista L) {

    int crescente = 1;

    if (L.tamanho > 1) {
      No *ap = L.inicio;

      while (ap != NULL && ap->next != NULL && crescente == 1) {
        if (ap->item > ap->next->item) {
          crescente = 0;
        }

        ap = ap->next;
      }
    }

    return crescente;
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

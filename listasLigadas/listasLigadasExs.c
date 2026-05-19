// Lista de exercícios oficial

typedef struct Celula {
  int item;
  struct Celula *next;
} Celula

typedef struct {
  int tamanho;
  Celula *inicio;
} Lista;


// CONSTRUTOR
Lista criarLista();                        // Inicializa campos com NULL e zero

// MANIPULAÇÃO
void inserirPrimeiro(Lista, int);          // Insere no início (menor custo)
void inserirUltimo(Lista, int);            // Insere no último
void removerPrimeiro(Lista);               // Remove o primeiro elemento
void removerUltimo(Lista);                 // Exercício: remove o último registro

// ACESSO E BUSCA
int verificarVazia(Lista);                // Verifica se inicio é NULL
int obterTamanho(Lista);                  // Exercício: devolve o tamanho da lista
int obterElemento(Lista, int);            // Exercício: devolve o elemento de ordem k
Celula* buscarItem(Lista, int);           // Exercício: busca endereço do elemento y
void mostrarLista(Lista);                 // Mostra todos os elementos

// DESTRUTOR
void esvaziarLista(Lista);                // Libera todo o espaço alocado no Heap

// EXERCÍCIOS
void buscaRemove(Lista *, int);                      // Remove a primeira ocorrência da célula que contém y
void buscaInsere(Lista *, int);                      // Insere no início uma célula com o valor y somente se esse valor não ocorre na lista.
void trocarCelulas(Lista *, Celula *, Celula *);     // Troca a posição das duas células. Suponha que as referências sejam válidas, diferentes de NULL
int verificarCrescente(Lista);                       // Verifica se a lista está em ordem crescente. Suponha que a lista não contenha duplicata
int verificarIgaul(Lista, Lista);                    // Verifica se as duas listas contêm os memsmo elementos, não importa a ordem. As listas não contêm duplicatas
Lista concatenarListas(Lista *, Lista *);            // Constrói uma nova lista com a concatenação das listas na ordem dos parâmetros
Lista inverterOrdem(Lista);                          // Inverte a ordem dos elementos de uma lista, sem criar novas células
void concatenarListas(Lista *, Lista *);             // Concatena as duas listas na ordem dos parâmetros e devolve a segunda lista vazia
int verificarIgual(Lista, Lista);                    // Verificar se as duas listas são iguais, isto é, se contêm os mesmos elementos, na mesma ordem
Lista separarLista(Lista *, int);                    // Divide a lista em duas listas, de modo que a segunda começe no primeiro elementos após a primeira ocorrência de y na original
                                                     // A original deve conter y como último elemento


int main() {

  return 0;
}



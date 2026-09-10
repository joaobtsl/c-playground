#ifndef EXERCICIOS_SORTING_H
#define EXERCICIOS_SORTING_H

/* FUNCOES AUXILIARES */
void trocar(int *, int *);                         // Troca dois valores usando ponteiros
void exibirVetor(int[], int);                      // Exibe os elementos do vetor
int verificarOrdenado(int[], int);                 // Retorna 1 se estiver em ordem crescente

/* ALGORITMOS OBRIGATORIOS */
void selectionSort(int[], int);                    // Ordena escolhendo o menor elemento restante a cada passo
void insertionSort(int[], int);                    // Ordena inserindo cada elemento na parte ja ordenada
void bubbleSort(int[], int);                       // Ordena trocando pares vizinhos fora de ordem
int particionar(int[], int, int);                  // Posiciona o pivo e retorna sua posicao final
void quickSort(int[], int, int);                   // Ordena recursivamente as particoes
void intercalar(int[], int, int, int);             // Intercala duas partes consecutivas ja ordenadas
void mergeSort(int[], int, int);                   // Divide, ordena as partes e intercala

/* EXERCICIOS DE ANALISE */
long contarComparacoesSelection(int[], int);       // Executa Selection Sort e conta comparacoes
long contarComparacoesInsertion(int[], int);       // Executa Insertion Sort e conta comparacoes
long contarComparacoesBubble(int[], int);          // Executa Bubble Sort e conta comparacoes

/* DESAFIOS */
void bubbleSortOtimizado(int[], int);              // Interrompe se uma passagem inteira nao realizar trocas
int kEsimoMenor(int[], int, int);                  // Encontra o k-esimo menor usando particionamento

#endif

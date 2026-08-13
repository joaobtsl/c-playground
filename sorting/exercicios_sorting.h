#ifndef EXERCICIOS_SORTING_H
#define EXERCICIOS_SORTING_H

/*
 * EXERCICIOS - ALGORITMOS DE ORDENACAO
 *
 * Para cada algoritmo:
 * 1. Faca primeiro uma execucao a mao com um vetor pequeno.
 * 2. Implemente sem consultar uma solucao pronta.
 * 3. Identifique qual parte do vetor ja esta ordenada durante a execucao.
 * 4. Conte comparacoes e trocas em exemplos pequenos.
 * 5. Determine o melhor caso, caso medio e pior caso quando estudados em aula.
 */

// Funcoes auxiliares
void trocar(int *, int *);                         // Troque dois valores usando ponteiros
void exibirVetor(int[], int);                      // Exiba os elementos de um vetor
int verificarOrdenado(int[], int);                 // Retorne 1 se o vetor estiver em ordem crescente e 0 caso contrario

// Ordenacoes simples
void selectionSort(int[], int);                    // Ordene procurando o menor elemento da parte ainda nao ordenada
void insertionSort(int[], int);                    // Ordene inserindo cada elemento na posicao correta da parte ja ordenada
void bubbleSort(int[], int);                       // Ordene comparando elementos vizinhos e realizando trocas

// QuickSort
int particionar(int[], int, int);                  // Posicione o pivo e retorne sua posicao final
void quickSort(int[], int, int);                   // Ordene recursivamente as partes antes e depois do pivo

// MergeSort
void intercalar(int[], int, int, int);             // Intercale duas partes consecutivas que ja estejam ordenadas
void mergeSort(int[], int, int);                   // Divida o vetor, ordene as partes e depois intercale

// Exercicios de analise
long contarComparacoesSelection(int[], int);       // Execute Selection Sort e retorne o numero de comparacoes
long contarComparacoesInsertion(int[], int);       // Execute Insertion Sort e retorne o numero de comparacoes
long contarComparacoesBubble(int[], int);          // Execute Bubble Sort e retorne o numero de comparacoes

// Desafios
void bubbleSortOtimizado(int[], int);              // Pare antes do fim se uma passagem inteira nao realizar nenhuma troca
int kEsimoMenor(int[], int, int);                  // Use a ideia de particionamento para encontrar o k-esimo menor elemento

#endif

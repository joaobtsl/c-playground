#ifndef EXERCICIOS_RECURSAO_H
#define EXERCICIOS_RECURSAO_H

#define Max 600

/* EXERCICIOS OBRIGATORIOS */
unsigned long long fatorial(unsigned int);          // Calcula n! recursivamente
unsigned long long fibonacci(unsigned int);         // Calcula o n-esimo termo recursivamente
int somaVetor(int[], int);                          // Soma os n primeiros elementos
int maximoVetor(int[], int);                        // Retorna o maior entre os n primeiros elementos
int buscarRecursivo(int[], int, int);               // Retorna o indice do valor ou -1
void inverterVetor(int[], int, int);                // Inverte o vetor usando indices inicio e fim

/* DIVISAO E CONQUISTA */
int buscaBinariaRecursiva(int[], int, int, int);    // Busca em vetor ordenado e retorna o indice ou -1
int particionar(int[], int, int);                    // Posiciona o pivo e retorna sua posicao final
void quickSort(int[], int, int);                     // Ordena recursivamente as particoes do vetor

/* DESAFIOS */
unsigned long long contarChamadasFibonacci(unsigned int); // Conta quantas chamadas fibonacci(n) realizaria
long long potenciaRapida(long long, unsigned int);        // Calcula potencia por exponenciacao rapida

#endif

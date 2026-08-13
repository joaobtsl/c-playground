#ifndef EXERCICIOS_RECURSAO_H
#define EXERCICIOS_RECURSAO_H

#define Max 600

/* RECURSAO BASICA */
unsigned long long fatorial(unsigned int);
unsigned long long fibonacci(unsigned int);
int somaVetor(int[], int);                    // Soma os n primeiros elementos
int maximoVetor(int[], int);                  // Maior entre os n primeiros
int buscarRecursivo(int[], int, int);         // Retorne o indice de y ou -1
void inverterVetor(int[], int, int);          // Use indices inicio/fim

/* DIVISAO E CONQUISTA */
int buscaBinariaRecursiva(int[], int, int, int);
void quickSort(int[], int, int);
int particionar(int[], int, int);

/* ANALISE */
unsigned long long contarChamadasFibonacci(unsigned int); // Conte quantas chamadas fibonacci(n) faria

/* DESAFIO: pesquise apenas a ideia de exponenciacao rapida */
long long potenciaRapida(long long, unsigned int);

#endif

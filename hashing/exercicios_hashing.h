#ifndef EXERCICIOS_HASHING_H
#define EXERCICIOS_HASHING_H

#define HASH_MAX 13
#define MAX_CHAVES 50

typedef unsigned int TipoChave;

typedef struct {
    TipoChave chave;
    int ocupado;
} EntradaHash;

/* BASICOS */
unsigned char hashResto(TipoChave);                 // Calcule chave % HASH_MAX
void contarHashes(TipoChave[], int, int[]);        // Conte quantas chaves caem em cada indice
int contarColisoes(TipoChave[], int);              // Conte colisoes sem montar tabela

/* TABELA HASH */
void inicializarTabela(EntradaHash[]);              // Marque todas as posicoes como livres
int inserirHashLinear(EntradaHash[], TipoChave);    // Resolva colisao por sondagem linear
int buscarHashLinear(EntradaHash[], TipoChave);     // Retorne o indice da chave ou -1

/* DESAFIO: pesquise apenas o conceito de fator de carga */
double fatorCarga(EntradaHash[]);                   // Razao entre posicoes ocupadas e tamanho da tabela

#endif

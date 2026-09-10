#ifndef EXERCICIOS_HASHING_H
#define EXERCICIOS_HASHING_H

#define HASH_MAX 13
#define MAX_CHAVES 50

typedef unsigned int TipoChave;

typedef struct {
    TipoChave chave;
    int ocupado;
} EntradaHash;

/* OPERACOES OBRIGATORIAS */
unsigned char hashResto(TipoChave);                 // Calcula o indice usando chave % HASH_MAX
void inicializarTabela(EntradaHash[]);              // Marca todas as posicoes como livres
int inserirHashLinear(EntradaHash[], TipoChave);    // Insere usando sondagem linear; retorna o indice ou -1
int buscarHashLinear(EntradaHash[], TipoChave);     // Busca uma chave e retorna o indice ou -1

/* EXERCICIOS DE HASHING */
void contarHashes(TipoChave[], int, int[]);         // Conta quantas chaves caem em cada indice antes de tratar colisoes
int contarColisoes(TipoChave[], int);               // Conta quantas colisoes ocorreriam pela funcao hash

/* DESAFIOS */
double fatorCarga(EntradaHash[]);                   // Calcula ocupados / HASH_MAX
int removerHashLinear(EntradaHash[], TipoChave);    // Remove uma chave sem quebrar buscas por sondagem linear

#endif

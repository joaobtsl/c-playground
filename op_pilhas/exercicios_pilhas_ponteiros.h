#ifndef EXERCICIOS_PILHAS_PONTEIROS_H
#define EXERCICIOS_PILHAS_PONTEIROS_H

/* Caractere usado como valor especial/sentinela nos exercicios. */
#define FANTASMA '@'

/* Celula da pilha encadeada. */
typedef struct celula {
    unsigned char dado;
    struct celula *prox;
} Celula;

/*
 * Pilha dinamica encadeada por ponteiros.
 * As operacoes recebem um ponteiro para a Pilha e alteram a propria pilha.
 * A pilha cresce conforme a memoria disponivel, sem limite fixo de elementos.
 */
typedef struct {
    Celula *topo;
} Pilha;

/* Operacoes basicas */
void criarPilha(Pilha *);
int pilhaVazia(Pilha *);                    // 1 se vazia; 0 caso contrario
unsigned char acessarTopo(Pilha *);         // Retorna o elemento do topo
void pushPilha(Pilha *, unsigned char);     // Insere um elemento no topo
void popPilha(Pilha *);                     // Remove o elemento do topo
void esvaziarPilha(Pilha *);                // Remove todos os elementos

/* Exercicios */
void copiarPilha(Pilha *, Pilha *);                 // Copia uma pilha para outra
void inverterPilha(Pilha *);                        // Inverte a ordem dos elementos
int compararPilhas(Pilha *, Pilha *);               // Compara duas pilhas
void removerOcorrencias(Pilha *, unsigned char);    // Remove ocorrencias do valor

void ordenarPilha(Pilha *);     // Ordena os elementos da pilha

#endif

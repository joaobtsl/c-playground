#ifndef EXERCICIOS_PILHAS_H
#define EXERCICIOS_PILHAS_H

#define Max 250
#define FANTASMA '@'

typedef struct {
    int topo;
    unsigned char vetor[Max];
} Pilha;

/* SEM PONTEIROS */
Pilha criarPilha();
int pilhaVazia(Pilha);
int pilhaCheia(Pilha);
unsigned char acessarTopo(Pilha);
Pilha pushPilha(Pilha, unsigned char);
Pilha popPilha(Pilha);
Pilha esvaziarPilha(Pilha);

/* EXERCICIOS */
int contarElementos(Pilha);
Pilha inverterPilha(Pilha);                  // Pode usar uma pilha auxiliar
int compararPilhas(Pilha, Pilha);           // Mesmo conteudo e mesma ordem
int verificarPalindromo(unsigned char[]);    // Use uma pilha
int verificarDelimitadores(unsigned char[]); // (), [] e {}

/* DESAFIO: converta uma expressao decimal positiva para binario usando pilha */
void exibirBinarioComPilha(unsigned int);

#endif

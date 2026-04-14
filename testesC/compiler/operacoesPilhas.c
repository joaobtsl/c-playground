// Crie pilhas em C
// Faca as funcoes push, pop e topo

#include <stdio.h>

#define Max 250        // maximo de itens na pilha
#define sinal 0         // para quando a pilha esta vazia
#define fantasma '@'    // 


typedef struct {
    int topo;
    unsigned char vetor[Max];
} Pilha;


Pilha criarPilha();
int pilhaVazia(Pilha);
unsigned char acessarPilha(Pilha);
Pilha pushPilha(Pilha, unsigned char);
Pilha popPilha(Pilha);
Pilha topoPilha(Pilha);
Pilha esvaziarPilha(Pilha);


int main() {

    Pilha P;
    unsigned char l;

    P = criarPilha();

    P = pushPilha(P, '&');
        l = acessarPilha(P);
        printf(" %c ", l);

    P = pushPilha(P, '2');
        l = acessarPilha(P);
        printf(" %c ", l);

    P = pushPilha(P, '%');
    l = acessarPilha(P);
        printf(" %c ", l);

    P = popPilha(P);
        l = acessarPilha(P);
        printf(" %c ", l);

    P = esvaziarPilha(P);
        l = acessarPilha(P);
        printf(" %c ", l);

    printf("\n");
   
    return 0;
}


Pilha criarPilha() {

    Pilha G;
    G.topo = sinal;
    G.vetor[0] = Max - 1;
    return G;

}


int pilhaVazia(Pilha G) {

    if (G.topo == sinal) {
        return 1;   // Pilha cheia
    }

    return 0;
}


Pilha pushPilha(Pilha G, unsigned char b) {

    if (G.topo != G.vetor[0]) {
        G.topo++;
        G.vetor[G.topo] = b;
    }

    return G;
}


Pilha popPilha(Pilha G) { 

    if (G.topo != sinal) {
        G.topo--;
    }

    return G;
}


unsigned char acessarPilha(Pilha G) {

    unsigned char y;

    if(G.topo != sinal) {
        y = G.vetor[G.topo];
    } else {
        y = fantasma;
    }

    return y;
}


Pilha esvaziarPilha(Pilha G) {

    if(G.topo != sinal) {
        G.topo = sinal;
    }

    return G;
}

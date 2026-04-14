#include <stdlib.h>
#include <stdio.h>
#include <time.h>

#define Max 100
#define s1 15       // tamanho da lista 1
#define s2 10        // tamanho da lista 2
#define s3 10000    // range rand()


typedef struct {
    int tamanho;
    int Tab[Max];
} Lista;


Lista criarListaCres(int);
Lista criarListaAlea(int);
Lista juntarListas(Lista, Lista);
Lista inverterLista(Lista);
Lista interseccaoLista(Lista, Lista);
Lista interseccaoSemRepeticao(Lista, Lista);
void exibirLista(Lista);


int main() {
    Lista U, V, W, X, Y, Z;
    int t1 = s1;  // tamanho da lista 1
    int t2 = s2;  // tamanho da lista 2


    srand(time(NULL));


    X = criarListaCres(t1);
    Y = criarListaAlea(t2);
    exibirLista(X);
    exibirLista(Y);


    Z = juntarListas(X, Y);
    //exibirLista(Z);


    W = inverterLista(Z);
    //exibirLista(W);


    //V = interseccaoLista(X, Y);
    V = interseccaoSemRepeticao(X, Y);
    exibirLista(V);
    
    
    U = juntarListas(Z, W);
    U = juntarListas(U, V);
    // exibirLista(U);

    return 0;
}


Lista criarListaCres(int t) {

    Lista G;
    int i;

    for (i = 1; i <= t; i++) {
        G.Tab[i] = i;
    }

    G.tamanho = t;

    return G;
}


Lista criarListaAlea(int t) {

    Lista G;
    int i;

    G.tamanho = t;

    for (i = 1; i <= t; i++) {
        G.Tab[i] = rand() % s3;
    }

    return G;
}


Lista juntarListas(Lista G1, Lista G2) {

    int i, j;
    int t1, t2;
    int newSize;

    t1 = G1.tamanho;
    t2 = G2.tamanho;

    i = t1 + 1;
    j = 1;

    newSize = t1 + t2;

    while (i <= newSize) {
        G1.Tab[i] = G2.Tab[j];
        i++; j++;
    }

    G1.tamanho = newSize;

    return G1;
}


Lista inverterLista(Lista G) {

    int i;  // inicio da lista
    int j;  // final da lista

    int aux1;

    i = 1;
    j = G.tamanho;

    while (i < j) {
        aux1 = G.Tab[i];
        G.Tab[i] = G.Tab[j];
        G.Tab[j] = aux1;

        i++;
        j--;
    }

    return G;
}


Lista interseccaoLista(Lista G1, Lista G2) {

    int i, j, k = 0;
    int t1, t2;
    Lista G3;

    t1 = G1.tamanho;
    t2 = G2.tamanho;

    for (i = 1; i <= t1; i++) {
        for (j = 1; j <= t2; j++) {
            if (G1.Tab[i] == G2.Tab[j]) {
                k++;
                G3.Tab[k] = G1.Tab[i];
                break;
            }
        }
    }

    G3.tamanho = k;

    return G3;
}


Lista interseccaoSemRepeticao(Lista G1, Lista G2) {

    int h, i, j, k; // i percorre G1, j percorre G2, h percorre G3 e k == G3.tamanho
    int t1, t2;
    int achou, repetido;
    Lista G3;

    t1 = G1.tamanho;
    t2 = G2.tamanho;
    k = 0;

    for (i = 1; i <= t1; i++) {

        achou = 0;
        for (j = 1; j <= t2; j++) {
            if (G1.Tab[i] == G2.Tab[j]) {
                achou = 1;
            }
        }

        if (achou == 1) {

            repetido = 0;
            for (h = 1; h <= k; h++) {
                if (G1.Tab[i] == G3.Tab[h]) {
                    repetido = 1;
                }
            }

            if (repetido == 0) {
                k++;
                G3.Tab[k] = G1.Tab[i];
                
            }
        }
    }

    G3.tamanho = k;

    return G3;
}

void exibirLista(Lista G) {
    
    int i, t;

    t = G.tamanho;

    printf(" \n ");

    for (i = 1; i <= t; i++) {
        printf(" %d ", G.Tab[i]);
    }

    printf(" \n ");
}

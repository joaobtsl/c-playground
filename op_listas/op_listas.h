#ifndef OP_LISTAS_H
#define OP_LISTAS_H

#define Max 600


typedef struct {
    int tamanho;
    int Tab[Max];
} Lista;


Lista criarListaVazia();        // Retorna uma lista vazia
Lista criarListaCres(int);      // Retorna uma lista crescente de tamanho n
Lista criarListaAlea(int);      // Retorna uma lista aleatoria de tamanho n

Lista copiarLista(Lista);           // Retorna uma copia de uma lista
Lista limparLista(Lista);           // Retorna a lista esvaziada
Lista juntarLista(Lista, Lista);   // Retorna uma lista a partir da juncao de duas
Lista inverterLista(Lista);         // Retorna uma lista com a ordem invertida

Lista interseccaoLista(Lista, Lista);               // Retorna uma lista com a intersecao de duas listas
Lista interseccaoSemRepeticaoLista(Lista, Lista);   // Retorna uma lista com a intersecao sem repeticao de duas listas

int maximo(Lista);          // Retorna o maior numero de uma lista numerica
void exibirLista(Lista);    // Exibi uma lista no terminal
void exibirNumero(int);     // Exibe um numero no terminal

#endif

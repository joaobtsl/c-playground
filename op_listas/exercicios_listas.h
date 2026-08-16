#ifndef EXERCICIOS_LISTAS_H
#define EXERCICIOS_LISTAS_H

#define Max 20

typedef struct {
    int tamanho;
    int Tab[Max];
} Lista;

/* SEM PONTEIROS: as funcoes que alteram a lista devolvem uma nova Lista */
Lista criarListaVazia();
Lista criarListaCrescente(int);
Lista criarListaAleatoria(int);
Lista copiarLista(Lista);
Lista limparLista(Lista);
Lista juntarListas(Lista, Lista);
Lista inverterLista(Lista);
Lista inserirFim(Lista, int);
Lista removerPrimeiro(Lista, int);      // Remove a primeira ocorrencia de y

int buscarElemento(Lista, int);         // Retorne a posicao ou -1
int contarOcorrencias(Lista, int);
int maximo(Lista);
int minimo(Lista);
int verificarCrescente(Lista);

Lista interseccaoLista(Lista, Lista);
Lista interseccaoSemRepeticao(Lista, Lista);
Lista uniaoSemRepeticao(Lista, Lista);

/* DESAFIO: sem usar outra Lista auxiliar */
Lista removerDuplicatas(Lista);

void exibirLista(Lista);
void exibirNumero(int);

#endif

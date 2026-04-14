/* TAD Pilha = pilha de números inteiros positivos */
/*
  Arquivo: PilhaPan.h
  Autor: Lisbete Madsen Barbosa
  Date: 03/05/24 16:07
  Descrição: Este programa implementa o tipo Pilha com números inteiros positivos.
*/


#include <stdio.h>
#include <stdlib.h>
#include <time.h>  
#include "Booleano.h"

#define SINAL 0
#define Fantasma 0
#define MaxPilha 201


typedef struct {
      int topo;                           // topo indica o local onde se encontra o topo da pilha
      unsigned char tabela[MaxPilha];	    // os itens são colocados na pilha a partir da posição 1 
} Pilha;


Pilha criarPilha();						            // criar pilha vazia
Pilha construirPilha(int);				        // construir uma pilha com os números inteiros de {1..n] em ordem aleatória
void mostrarPilha(Pilha);				          // mostrar o topo e o conteúdo da pilha
bool PilhaVazia(Pilha);					          // devolver TRUE se a pilha é vazia
unsigned char acessarTopo(Pilha);		      // devolver o valor que está no topo da pilha
int obterTamanho(Pilha);				          // devolver o tamanho da pilha
int contarPilha(Pilha, unsigned char);	  // devolver a quantidade de itens da pilha até a ocorrência do valor dado.

Pilha pushPilha(Pilha, unsigned char);	  // colocar um item na pilha
Pilha popPilha(Pilha);					          // retirar um item da pilha
Pilha inverter(Pilha,int);				        // inverter a parte superior da pilha, na quantidade indicada


int main() {


  return 0;
}

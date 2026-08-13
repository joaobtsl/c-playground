/*
    Exercicios de Filas com Ponteiros
    Objetivo: implementar as funcoes declaradas em exercicios_filas_ponteiros.h
    alterando a propria estrutura recebida por referencia.
*/

#include <stdio.h>
#include "exercicios_filas_ponteiros.h"

int main() {
    FilaP A, B;

    criarFilaP(&A);
    criarFilaP(&B);

    /*
        Sugestoes de teste:

        inserirFilaP(&A, 10);
        inserirFilaP(&A, 20);
        inserirFilaP(&A, 30);
        exibirFilaP(&A);

        printf("Primeiro: %d\n", acessarFilaP(&A));

        removerFilaP(&A);
        exibirFilaP(&A);

        copiarFilaP(&A, &B);
        printf("Iguais: %d\n", verificarFilasIguaisP(&A, &B));
    */

    return 0;
}

/* Implemente aqui as funcoes declaradas no .h */

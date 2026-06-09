/* exercicio HASHING */
/* Arquivo: EXPF26.c
   Autor: LISBETE MADSEN BARBOSA
   Data: 22/02/26 11:57
   Descrição - Exercício adaptado do texto sobre Hash do prof. Paulo Feofiloff
*/

#include <stdio.h> 
#define Max 47

typedef unsigned int TipoChave;

// PROTOTIPOS
unsigned char hash1(TipoChave);

int main () {
    int i;
    
    int contagem_hashes[13] = {0};

    TipoChave A[Max] = {17,21,19,4,26,30,20,22,23,31,
                        16,66,33,35,54,81,60,38,42,69,
                        133,109,121,55,107,82,57,34,47,44,
                        148,24,11,49,12,50,75,62,74,89,
                        105,108,122,61,37,63,76};
                        
    printf("\nLista A\n\n");
    printf("  N  | Chave | Hash\n");
    printf("--------------------\n");
    

    for (i = 0; i < Max; i++) {
        
        int hash = hash1(A[i]);
        

        contagem_hashes[hash]++;
        

        printf(" %3d | %5d | %3d\n", i + 1, A[i], hash);
    }

    printf("--------------------\n\n");
    printf("Contagem das hashes\n\n");
    
    int bHash = 0;
    
    for (bHash = 0; bHash < 13; bHash++) {
        printf("Hashes %2d: %d\n", bHash, contagem_hashes[bHash]);
    }
    
    printf("\n fim");
    return 0;
}

unsigned char hash1(TipoChave k) {
    unsigned char hash;
    hash = k % 13; 
    return hash;
}


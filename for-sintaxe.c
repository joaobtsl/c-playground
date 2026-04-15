#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define SIZE 10000000

int main() {
    int *data = (int*)malloc(SIZE * sizeof(int));   // Correção aqui
    long long sum1 = 0, sum2 = 0, sum3 = 0;

    srand(time(NULL));
    for (int i = 0; i < SIZE; i++) {
        data[i] = rand() % 256;
    }

    // Versão 1: Multiplicação
    for (int i = 0; i < SIZE; i++) {
        sum1 += (long long)data[i] * (data[i] >= 128);
    }

    // Versão 2: Ternário
    for (int i = 0; i < SIZE; i++) {
        sum2 += (data[i] >= 128) ? (long long)data[i] : 0;
    }

    // Versão 3: Bitwise
    for (int i = 0; i < SIZE; i++) {
        int mask = -(data[i] >= 128);
        sum3 += (long long)data[i] & mask;
    }

    printf("Soma1 (multiplicação): %lld\n", sum1);
    printf("Soma2 (ternário):      %lld\n", sum2);
    printf("Soma3 (bitwise):       %lld\n", sum3);

    free(data);
    return 0;
}

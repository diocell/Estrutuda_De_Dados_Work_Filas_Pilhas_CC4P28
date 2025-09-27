#include <stdio.h>
#include "fila.h"

void fila_init(Fila *F) {
    F->frente = 0;
    F->fim = -1;
    F->tamanho = 0;
}

int fila_enqueue(Fila *F, int x) {
    if (F->tamanho == CAP) {
        return 0; // fila cheia
    }
    F->fim = (F->fim + 1) % CAP; // avança circularmente
    F->dados[F->fim] = x;
    F->tamanho++;
    return 1;
}

int fila_dequeue(Fila *F, int *x) {
    if (F->tamanho == 0) {
        return 0; // fila vazia
    }
    *x = F->dados[F->frente];
    F->frente = (F->frente + 1) % CAP; // avança circularmente
    F->tamanho--;
    return 1;
}

int fila_front(const Fila *F, int *x) {
    if (F->tamanho == 0) {
        return 0; // fila vazia
    }
    *x = F->dados[F->frente];
    return 1;
}

int fila_vazia(const Fila *F) {
    return (F->tamanho == 0);
}

void fila_print(const Fila *F) {
    if (F->tamanho == 0) {
        printf("Fila vazia\n");
        return;
    }
    printf("Fila: ");
    int i = F->frente;
    for (int count = 0; count < F->tamanho; count++) {
        printf("%d ", F->dados[i]);
        i = (i + 1) % CAP; // circular
    }
    printf("\n");
}

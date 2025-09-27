#include <stdio.h>
#include "fila_enc.h"

void fila_enc_init(FilaEnc *F) {
    F->frente = NULO;
    F->fim = NULO;
    F->tamanho = 0;

    // inicializa lista de livres
    for (int i = 0; i < CAP - 1; i++) {
        F->nos[i].prox = i + 1;
    }
    F->nos[CAP - 1].prox = NULO;
    F->livre = 0;
}

int fila_enc_enqueue(FilaEnc *F, int x) {
    if (F->livre == NULO) return 0; // cheia

    int novo = F->livre;
    F->livre = F->nos[novo].prox;

    F->nos[novo].valor = x;
    F->nos[novo].prox = NULO;

    if (F->fim == NULO) {
        F->frente = novo;
    } else {
        F->nos[F->fim].prox = novo;
    }
    F->fim = novo;
    F->tamanho++;
    return 1;
}

int fila_enc_dequeue(FilaEnc *F, int *x) {
    if (F->frente == NULO) return 0; // vazia

    int removido = F->frente;
    *x = F->nos[removido].valor;

    F->frente = F->nos[removido].prox;
    if (F->frente == NULO) {
        F->fim = NULO;
    }

    F->nos[removido].prox = F->livre;
    F->livre = removido;
    F->tamanho--;
    return 1;
}

int fila_enc_front(const FilaEnc *F, int *x) {
    if (F->frente == NULO) return 0;
    *x = F->nos[F->frente].valor;
    return 1;
}

int fila_enc_vazia(const FilaEnc *F) {
    return (F->frente == NULO);
}

void fila_enc_print(const FilaEnc *F) {
    if (F->frente == NULO) {
        printf("Fila vazia\n");
        return;
    }
    printf("Fila: ");
    for (int i = F->frente; i != NULO; i = F->nos[i].prox) {
        printf("%d ", F->nos[i].valor);
    }
    printf("\n");
}

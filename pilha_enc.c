#include <stdio.h>
#include "pilha_enc.h"

void pilha_enc_init(PilhaEnc *P) {
    P->topo = NULO;
    P->tamanho = 0;

    // inicializa lista de nós livres
    for (int i = 0; i < CAP - 1; i++) {
        P->nos[i].prox = i + 1;
    }
    P->nos[CAP - 1].prox = NULO;
    P->livre = 0;
}

int pilha_enc_push(PilhaEnc *P, int x) {
    if (P->livre == NULO) {
        return 0; // sem espaço
    }

    // pega um nó livre
    int novo = P->livre;
    P->livre = P->nos[novo].prox;

    // preenche o nó
    P->nos[novo].valor = x;
    P->nos[novo].prox = P->topo;

    // atualiza topo
    P->topo = novo;
    P->tamanho++;
    return 1;
}

int pilha_enc_pop(PilhaEnc *P, int *x) {
    if (P->topo == NULO) {
        return 0; // pilha vazia
    }

    int removido = P->topo;
    *x = P->nos[removido].valor;

    // atualiza topo
    P->topo = P->nos[removido].prox;

    // devolve nó à lista de livres
    P->nos[removido].prox = P->livre;
    P->livre = removido;

    P->tamanho--;
    return 1;
}

int pilha_enc_top(const PilhaEnc *P, int *x) {
    if (P->topo == NULO) {
        return 0; // pilha vazia
    }
    *x = P->nos[P->topo].valor;
    return 1;
}

int pilha_enc_vazia(const PilhaEnc *P) {
    return (P->topo == NULO);
}

void pilha_enc_print(const PilhaEnc *P) {
    if (P->topo == NULO) {
        printf("Pilha vazia\n");
        return;
    }
    printf("Pilha: ");
    for (int i = P->topo; i != NULO; i = P->nos[i].prox) {
        printf("%d ", P->nos[i].valor);
    }
    printf("\n");
}

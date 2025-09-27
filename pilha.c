#include <stdio.h>
#include "pilha.h"

void pilha_init(Pilha *P) {
    P->topo = -1;
}

int pilha_push(Pilha *P, int x) {
    if (P->topo == CAP - 1) {
        return 0; // pilha cheia
    }
    P->dados[++(P->topo)] = x;
    return 1;
}

int pilha_pop(Pilha *P, int *x) {
    if (P->topo == -1) {
        return 0; // pilha vazia
    }
    *x = P->dados[(P->topo)--];
    return 1;
}

int pilha_top(const Pilha *P, int *x) {
    if (P->topo == -1) {
        return 0; // pilha vazia
    }
    *x = P->dados[P->topo];
    return 1;
}

int pilha_vazia(const Pilha *P) {
    return (P->topo == -1);
}

void pilha_print(const Pilha *P) {
    if (P->topo == -1) {
        printf("Pilha vazia\n");
        return;
    }
    printf("Pilha: ");
    for (int i = 0; i <= P->topo; i++) {
        printf("%d ", P->dados[i]);
    }
    printf("\n");
}

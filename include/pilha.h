// pilha.h
#ifndef PILHA_H
#define PILHA_H

#define CAP 100

typedef struct {
    int dados[CAP];
    int topo; // índice do último elemento (ou -1 se vazia)
} Pilha;

void pilha_init(Pilha *P);
int pilha_push(Pilha *P, int x);
int pilha_pop(Pilha *P, int *x);
int pilha_top(const Pilha *P, int *x);
int pilha_vazia(const Pilha *P);
void pilha_print(const Pilha *P);

#endif

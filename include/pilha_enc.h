// pilha_enc.h
#ifndef PILHA_ENC_H
#define PILHA_ENC_H

#define CAP 100
#define NULO -1

typedef struct {
    int valor;
    int prox;
} No;

typedef struct {
    No nos[CAP];
    int topo;     // índice do nó do topo
    int tamanho;  // quantidade de elementos
    int livre;    // índice do primeiro nó livre
} PilhaEnc;

void pilha_enc_init(PilhaEnc *P);
int pilha_enc_push(PilhaEnc *P, int x);
int pilha_enc_pop(PilhaEnc *P, int *x);
int pilha_enc_top(const PilhaEnc *P, int *x);
int pilha_enc_vazia(const PilhaEnc *P);
void pilha_enc_print(const PilhaEnc *P);

#endif

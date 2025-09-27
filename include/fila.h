// fila.h
#ifndef FILA_H
#define FILA_H

#define CAP 100

typedef struct {
    int dados[CAP];
    int frente; // índice do primeiro elemento
    int fim;    // índice do último elemento
    int tamanho; // quantidade de elementos
} Fila;

void fila_init(Fila *F);
int fila_enqueue(Fila *F, int x);
int fila_dequeue(Fila *F, int *x);
int fila_front(const Fila *F, int *x);
int fila_vazia(const Fila *F);
void fila_print(const Fila *F);

#endif

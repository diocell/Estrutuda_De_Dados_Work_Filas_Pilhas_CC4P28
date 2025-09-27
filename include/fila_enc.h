#ifndef FILA_ENC_H
#define FILA_ENC_H

#define CAP 100
#define NULO -1

typedef struct {
    int valor;
    int prox;
} NoF;

typedef struct {
    NoF nos[CAP];
    int frente;
    int fim;
    int tamanho;
    int livre;
} FilaEnc;

void fila_enc_init(FilaEnc *F);
int fila_enc_enqueue(FilaEnc *F, int x);
int fila_enc_dequeue(FilaEnc *F, int *x);
int fila_enc_front(const FilaEnc *F, int *x);
int fila_enc_vazia(const FilaEnc *F);
void fila_enc_print(const FilaEnc *F);

#endif

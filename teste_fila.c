#include <stdio.h>
#include "fila.h"

int main() {
    Fila F;
    int x;

    fila_init(&F);

    printf("Inserindo elementos na fila...\n");
    fila_enqueue(&F, 10);
    fila_enqueue(&F, 20);
    fila_enqueue(&F, 30);
    fila_print(&F);

    if (fila_front(&F, &x))
        printf("Frente da fila: %d\n", x);

    if (fila_dequeue(&F, &x))
        printf("Removido: %d\n", x);

    fila_print(&F);

    if (fila_vazia(&F))
        printf("A fila está vazia\n");
    else
        printf("A fila ainda tem elementos\n");

    return 0;
}

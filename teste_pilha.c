#include <stdio.h>
#include "pilha.h"

int main() {
    Pilha P;
    int x;

    pilha_init(&P);

    printf("Inserindo elementos (10, 20, 30) na pilha...\n");
    pilha_push(&P, 10);
    pilha_push(&P, 20);
    pilha_push(&P, 30);
    pilha_print(&P);

    if (pilha_top(&P, &x))
        printf("Topo da pilha: %d\n", x);

    if (pilha_pop(&P, &x))
        printf("Removido: %d\n", x);

    pilha_print(&P);

    if (pilha_vazia(&P))
        printf("A pilha está vazia\n");
    else
        printf("A pilha ainda tem elementos\n");

    return 0;
}

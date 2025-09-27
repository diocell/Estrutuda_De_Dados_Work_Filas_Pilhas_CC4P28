#include <stdio.h>
#include "pilha_enc.h"

int main() {
    PilhaEnc P;
    int x;

    pilha_enc_init(&P);

    printf("Inserindo elementos na pilha encadeada...\n");
    pilha_enc_push(&P, 10);
    pilha_enc_push(&P, 20);
    pilha_enc_push(&P, 30);
    pilha_enc_print(&P);

    if (pilha_enc_top(&P, &x))
        printf("Topo da pilha: %d\n", x);

    if (pilha_enc_pop(&P, &x))
        printf("Removido: %d\n", x);

    pilha_enc_print(&P);

    if (pilha_enc_vazia(&P))
        printf("A pilha está vazia\n");
    else
        printf("A pilha ainda tem elementos\n");

    return 0;
}

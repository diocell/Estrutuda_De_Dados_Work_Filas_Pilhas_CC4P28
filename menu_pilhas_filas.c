#include <stdio.h>
#include "pilha.h"
#include "fila.h"
#include "pilha_enc.h"
#include "fila_enc.h"

int main() {
    Pilha pilha_seq;
    Fila fila_seq;
    PilhaEnc pilha_enc;
    FilaEnc fila_enc;

    pilha_init(&pilha_seq);
    fila_init(&fila_seq);
    pilha_enc_init(&pilha_enc);
    fila_enc_init(&fila_enc);

    int escolha = 0;
    int estrutura = 0; // 1=pilha seq, 2=fila seq, 3=pilha enc, 4=fila enc
    int valor, ok;

    do {
        printf("\n=== MENU ===\n");
        printf("1. Usar Pilha Sequencial\n");
        printf("2. Usar Fila Sequencial\n");
        printf("3. Usar Pilha Encadeada\n");
        printf("4. Usar Fila Encadeada\n");
        printf("5. Inserir\n");
        printf("6. Remover\n");
        printf("7. Consultar\n");
        printf("8. Imprimir\n");
        printf("0. Sair\n");
        printf("Escolha: ");
        scanf("%d", &escolha);

        switch (escolha) {
            case 1: estrutura = 1; printf("-> Pilha Sequencial selecionada\n"); break;
            case 2: estrutura = 2; printf("-> Fila Sequencial selecionada\n"); break;
            case 3: estrutura = 3; printf("-> Pilha Encadeada selecionada\n"); break;
            case 4: estrutura = 4; printf("-> Fila Encadeada selecionada\n"); break;

            case 5: // Inserir
                printf("Valor: ");
                scanf("%d", &valor);
                if (estrutura == 1) ok = pilha_push(&pilha_seq, valor);
                else if (estrutura == 2) ok = fila_enqueue(&fila_seq, valor);
                else if (estrutura == 3) ok = pilha_enc_push(&pilha_enc, valor);
                else if (estrutura == 4) ok = fila_enc_enqueue(&fila_enc, valor);
                else ok = 0;
                if (!ok) printf("Falha ao inserir!\n");
                break;

            case 6: // Remover
                if (estrutura == 1) ok = pilha_pop(&pilha_seq, &valor);
                else if (estrutura == 2) ok = fila_dequeue(&fila_seq, &valor);
                else if (estrutura == 3) ok = pilha_enc_pop(&pilha_enc, &valor);
                else if (estrutura == 4) ok = fila_enc_dequeue(&fila_enc, &valor);
                else ok = 0;
                if (ok) printf("Removido: %d\n", valor);
                else printf("Falha ao remover!\n");
                break;

            case 7: // Consultar topo/frente
                if (estrutura == 1) ok = pilha_top(&pilha_seq, &valor);
                else if (estrutura == 2) ok = fila_front(&fila_seq, &valor);
                else if (estrutura == 3) ok = pilha_enc_top(&pilha_enc, &valor);
                else if (estrutura == 4) ok = fila_enc_front(&fila_enc, &valor);
                else ok = 0;
                if (ok) printf("Consultado: %d\n", valor);
                else printf("Estrutura vazia!\n");
                break;

            case 8: // Imprimir
                if (estrutura == 1) pilha_print(&pilha_seq);
                else if (estrutura == 2) fila_print(&fila_seq);
                else if (estrutura == 3) pilha_enc_print(&pilha_enc);
                else if (estrutura == 4) fila_enc_print(&fila_enc);
                else printf("Nenhuma estrutura selecionada!\n");
                break;
        }

    } while (escolha != 0);

    return 0;
}

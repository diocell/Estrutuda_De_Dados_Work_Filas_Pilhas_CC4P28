#include <stdio.h>
#include <string.h>
#include "pilha.h"

int verifica_parenteses(const char *expr) {
    Pilha P;
    pilha_init(&P);

    for (int i = 0; expr[i] != '\0'; i++) {
        if (expr[i] == '(') {
            if (!pilha_push(&P, '(')) {
                return 0; // erro: pilha cheia
            }
        } else if (expr[i] == ')') {
            int x;
            if (!pilha_pop(&P, &x)) {
                return 0; // erro: ) sem correspondente
            }
        }
    }

    return pilha_vazia(&P); // balanceado se pilha estiver vazia
}

int main() {
    char expr[200];

    printf("Digite a expressao: ");
    if (!fgets(expr, sizeof(expr), stdin)) {
        return 1; // erro de leitura
    }
    expr[strcspn(expr, "\n")] = '\0'; // remove newline

    if (verifica_parenteses(expr)) {
        printf("Expressao CORRETA (parenteses balanceados)\n");
    } else {
        printf("Expressao INCORRETA (parenteses nao balanceados)\n");
    }

    return 0;
}

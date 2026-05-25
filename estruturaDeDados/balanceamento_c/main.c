#include <stdio.h>

#define TAMANHO 100

char pilha[TAMANHO];
int topo = -1;

int push(char valor) {
    if (topo == TAMANHO - 1)
        return 0;  // Lista cheia

    topo++;
    pilha[topo] = valor;
    return 1;  // verdadeiro
}

int pop(char *valor) {
    if (topo == -1)
        return 0;  // falso

    *valor = pilha[topo];
    topo--;
    return 1;  // verdadeiro
}

int combina(char abre, char fecha) {
    if (abre == '(' && fecha == ')')
        return 1;
    if (abre == '{' && fecha == '}')
        return 1;

    return 0;
}

int balanceada(char expressao[]) {
    int i = 0;
    char removido;

    while (expressao[i] != '\0') {
        char c = expressao[i];

        if (c == '(' || c == '{') {
            push(c);
        }
        else if (c == ')' || c == '}') {

            if (!pop(&removido))
                return 0;

            if (!combina(removido, c))
                return 0;
        }

        i++;
    }

    if (topo == -1)
        return 1;

    return 0;
}

int main(void) {
    char expressao[TAMANHO];

    printf("Digite a expressao: ");
    fgets(expressao, TAMANHO, stdin);

    if (balanceada(expressao))
        printf("Expressao balanceada!\n");
    else
        printf("Expressao desbalanceada!\n");

    return 0;
}
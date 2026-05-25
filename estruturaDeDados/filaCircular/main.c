#include <stdio.h>
#include <stdbool.h>

#define TAMANHO 5

// Variáveis
int fila[TAMANHO];
int inicio = 0;
int fim = 0;
bool vazia = true;

// Funções
bool adicionar(int valor) {
    if (vazia) {
        fila[fim] = valor;
        vazia = false;
        fim++;

        if (fim == TAMANHO) {
            fim = 0;
        }
    }
    else {
        if (inicio == fim) {
            printf("FILA CHEIA!! \n");
            return false;
        }

        fila[fim] = valor;
        fim++;

        if (fim == TAMANHO) {
            fim = 0;
        }
    }

    printf("%d adicionado \n", valor);
    return true;
}

int retirar(int *valor) {
    if (vazia) {
        printf("FILA VAZIA! \n");
        return 0;
    }
    else {
        *valor = fila[inicio];
        inicio++;

        if (inicio == TAMANHO) {
            inicio = 0;
        }

        if (inicio == fim) {
            vazia = true;
        }

        int ret = *valor;
        printf("%d retirado \n", ret);
        return ret;
    }
}


void imprimir() {

    if (vazia) {
        printf("FILA VAZIA!\n");
        return;
    }

    int i = inicio;

    printf("Fila:\n");

    while (i != fim) {
        printf("%d\n", fila[i]);

        i++;

        if (i == TAMANHO) {
            i = 0;
        }
    }
}


int main(void) {
          int res;
    int valor;
    do {
        printf("O que voce deseja fazer? Digite: \n 1 - Adicionar \n 2 - remover \n 3- Visualizar \n 0 - Sair \n ");
        scanf("%d", &res);

        switch (res) {
            case 1:
                printf(" Qual Valor voce deseja adicionar? \n");

                scanf("%d", &valor);
                adicionar(valor);
                break;
                case 2:
                retirar(&valor);
                break;
                case 3:
                imprimir();
                break;
                default:
                if (res != 0) {
                    printf(" Valor invalido! \n");
                };
        }



    }while (res != 0);




}
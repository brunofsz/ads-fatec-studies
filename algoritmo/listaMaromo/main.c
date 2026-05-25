#include <stdio.h>
#define TAMANHO 100                                           /*2. Análise de Texto:*/
char listaVogais[] = "aeiouAEIOU";
int verificar(char c) {
    // verifica se é vogal
    for (int i = 0; i < 10; i++) {
        if (c == listaVogais[i]) {
            return 1; // vogal
        }
    }

    // verifica se é letra (consoante)
    if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z')) {
        return 2; // consoante
    }

    return 0; // outro caractere
}

int main(void) {
    int vogaisQ = 0, consoantesQ = 0, total = 0;
    char c;

    printf("Digite a frase:\n");

    for (int i = 0; i < TAMANHO; i++) {
        scanf("%c", &c);

        if (c == '\n') break;

        if (c != ' ') {
            total++;
        }

        int tipo = verificar(c);

        if (tipo == 1) {
            vogaisQ++;
        } else if (tipo == 2) {
            consoantesQ++;
        }
    }

    printf("\nVogais: %d\n", vogaisQ);
    printf("Consoantes: %d\n", consoantesQ);
    printf("Total (sem espacos): %d\n", total);

    return 0;
}
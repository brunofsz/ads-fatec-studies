// BRUNO FRANCISCO DE SOUZA
// INACIO BIANCHI
// MICHAEL MAGALHAES CARDOSO

#include <stdio.h>

int main(void) {
    int n, p, q;

    do {
        printf("MENU PRINCIPAL\n");
        printf("1. p ^ q\n");
        printf("2. p v q\n");
        printf("3. p _v_ q\n");
        printf("4. p -> q\n");
        printf("5. p <-> q\n");
        printf("6. SAIR DO PROGRAMA\n");

        printf("Escolha uma opcao (1-6): ");
        scanf("%d", &n);

        switch (n) {
            case 1:
                printf("Digite o valor de p (0 pra falso e 1 pra verdadeiro): ");
                scanf("%d", &p);
                printf("Digite o valor de q (0 pra falso e 1 pra verdadeiro): ");
                scanf("%d", &q);

                if (p != 0 && p != 1) {
                    printf("Numeros invalidos!\n");
                } else {
                    printf("p ^ q = %d\n", p && q);
                }
                break;

            case 2:
                printf("Digite o valor de p (0 pra falso e 1 pra verdadeiro): ");
                scanf("%d", &p);
                printf("Digite o valor de q (0 pra falso e 1 pra verdadeiro): ");
                scanf("%d", &q);

                if (p != 0 && p != 1) {
                    printf("Numeros invalidos!\n");
                } else {
                    printf("p v q = %d\n", p || q);
                }
                break;

            case 3:
                printf("Digite o valor de p (0 pra falso e 1 pra verdadeiro): ");
                scanf("%d", &p);
                printf("Digite o valor de q (0 pra falso e 1 pra verdadeiro): ");
                scanf("%d", &q);

                if (p != 0 && p != 1) {
                    printf("Numeros invalidos!\n");
                } else {
                    printf("p _v_ q = %d\n", p != q);
                }
                break;

            case 4:
                printf("Digite o valor de p (0 pra falso e 1 pra verdadeiro): ");
                scanf("%d", &p);
                printf("Digite o valor de q (0 pra falso e 1 pra verdadeiro): ");
                scanf("%d", &q);

                if (p != 0 && p != 1) {
                    printf("Numeros invalidos!\n");
                } else {
                    printf("p -> q = %d\n", !p || q);
                }
                break;

            case 5:
                printf("Digite o valor de p (0 pra falso e 1 pra verdadeiro): ");
                scanf("%d", &p);
                printf("Digite o valor de q (0 pra falso e 1 pra verdadeiro): ");
                scanf("%d", &q);

                if (p != 0 && p != 1) {
                    printf("Numeros invalidos!\n");
                } else {
                    printf("p <-> q = %d\n", p == q);
                }
                break;

            case 6:
                printf("OBRIGADO. VOLTE QUANDO PRECISAR DA MINHA AJUDA\n");
                break;

            default:
                printf("Opcao invalida. Tente novamente\n");
        }

    } while (n != 6);

    return 0;
}

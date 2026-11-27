#include <stdio.h>

int main()
{
    int n1, n2, n3;

    printf("Digite o primeiro numero inteiro: ");
    scanf("%d", &n1);
    printf("Digite o segundo numero inteiro: ");
    scanf("%d", &n2);
    printf("Digite o terceiro numero inteiro: ");
    scanf("%d", &n3);

    /* 1. Operadores aritmeticos */
    int soma = n1 + n2 + n3;
    int subtracao = n1 - n2 - n3;
    int multiplicacao = n1 * n2 * n3;

    printf("\n--- Operacoes aritmeticas ---\n");
    printf("Soma: %d + %d + %d = %d\n", n1, n2, n3, soma);
    printf("Subtracao: %d - %d - %d = %d\n", n1, n2, n3, subtracao);
    printf("Multiplicacao: %d * %d * %d = %d\n", n1, n2, n3, multiplicacao);

    /* Divisao: cast para float e protecao contra divisao por zero */
    if (n2 != 0 && n3 != 0) {
        float divisao = (float) n1 / n2 / n3;
        printf("Divisao: %d / %d / %d = %.2f\n", n1, n2, n3, divisao);
    } else {
        printf("Divisao: nao e possivel dividir por zero.\n");
    }

    /* 2. Operadores relacionais */
    printf("\n--- Operadores relacionais ---\n");
    if (n1 > n2) {
        printf("O primeiro numero (%d) e maior que o segundo (%d).\n", n1, n2);
    } else {
        printf("O primeiro numero (%d) NAO e maior que o segundo (%d).\n", n1, n2);
    }

    if (n2 < n3) {
        printf("O segundo numero (%d) e menor que o terceiro (%d).\n", n2, n3);
    } else {
        printf("O segundo numero (%d) NAO e menor que o terceiro (%d).\n", n2, n3);
    }

    /* 3. Operadores logicos */
    printf("\n--- Operadores logicos ---\n");
    if (n1 > 0 && n2 % 2 == 0) {
        printf("Condicoes verdadeiras: o primeiro numero e positivo E o segundo e par!\n");
    } else {
        printf("As condicoes nao foram atendidas ao mesmo tempo.\n");
    }

    return 0;
}

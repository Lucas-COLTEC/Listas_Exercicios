/* Bibliotecas */

#include <stdio.h>

/* Constantes */

#define SUCESSO 0

/* Função Principal */

int main(int argc, char ** argv) {

    int Numero_1, Numero_2;
    char Operador;

    printf("Digite o primeiro número => ");
    scanf("%d", &Numero_1);

    printf("Digite o segundo número  => ");
    scanf("%d", &Numero_2);

    printf("Digite o operador        => ");
    scanf(" %c", &Operador);

    switch (Operador) {
        case '+':
            printf("Resultado: %d\n", Numero_1 + Numero_2);
            break;

        case '-':
            printf("Resultado: %d\n", Numero_1 - Numero_2);
            break;

        case '*':
            printf("Resultado: %d\n", Numero_1 * Numero_2);
            break;

        case '/':
            if (Numero_2 != 0) 
            {
                printf("Resultado: %.2f\n", (float)Numero_1 / Numero_2);
            } 
            else 
            {
                printf("Erro: Divisão por zero não é permitida.\n");
            }
            break;

        default:
            printf("Erro: Operador inválido.\n");
    }

    // Término do programa
    return SUCESSO;
}
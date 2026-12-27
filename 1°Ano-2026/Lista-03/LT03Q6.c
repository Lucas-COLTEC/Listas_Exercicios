/* Bibliotecas */

#include <stdio.h>

/* Constantes */

#define SUCESSO 0

/* Função Principal */

int main(int argc, char ** argv) {

    int Número;
    int Divisores;

    printf("Digite um número inteiro => ");
    scanf("%d", &Número);

    printf("====================================\n");

    printf("---------- Divisores de %d ----------\n", Número);

    for (int i = 1; i <= Número; i++)
    {
        if (Número % i == 0)
        {
            Divisores = i;
            printf("%d\n", Divisores);
        }
    }

    printf("====================================\n");

    // Término do programa
    return SUCESSO;
}